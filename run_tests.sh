#!/bin/bash

TPC="./bin/tpcas"

if [ ! -x "$TPC" ]; then
    echo "Erreur : binaire tpcas introuvable."
    exit 2
fi

TOTAL=0
OK=0

echo "=== Tests corrects ==="
for f in test/good/*.tpc; do
    [ -f "$f" ] || continue
    TOTAL=$((TOTAL+1))

    echo ">> $f"
    $TPC  < "$f"
    rc=$?

    if [ $rc -eq 0 ]; then
        echo "[OK]"
        OK=$((OK+1))
    else
        echo "[ERREUR] code retour $rc"
    fi
    echo
done

echo "=== Tests incorrects ==="
for f in test/syn-err/*.tpc; do
    [ -f "$f" ] || continue
    TOTAL=$((TOTAL+1))

    echo ">> $f"
    $TPC  < "$f"
    rc=$?

    if [ $rc -eq 1 ]; then
        echo "[OK] erreur détectée"
        OK=$((OK+1))
    else
        echo "[ERREUR] code retour $rc (attendu 1)"
    fi
    echo
done

echo "=== Score final ==="
echo "$OK / $TOTAL tests validés"
