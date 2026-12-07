#!/bin/sh
cd "$(dirname "$0")"
BIN=../sedIsForLosers

check() {
	if [ "$(cat "$1")" = "$2" ]; then echo "OK   $3"; else echo "FAIL $3"; fi
}

$BIN basic.txt hello bye
check basic.txt.replace "$(printf 'bye world\nbye 42 bye\nnothing here')" "basic replace"

$BIN overlap.txt aa a
check overlap.txt.replace "aa" "no re-replace on result"

$BIN basic.txt hello hellohello
check basic.txt.replace "$(printf 'hellohello world\nhellohello 42 hellohello\nnothing here')" "s2 contains s1"

$BIN basic.txt o ""
check basic.txt.replace "$(printf 'hell wrld\nhell 42 hell\nnthing here')" "replace with empty"

$BIN empty.txt a b
check empty.txt.replace "" "empty file"

$BIN nofile.txt a b 2>/dev/null && echo "FAIL missing file" || echo "OK   missing file -> error"
$BIN basic.txt "" b 2>/dev/null && echo "FAIL empty s1" || echo "OK   empty s1 -> error"
$BIN basic.txt a 2>/dev/null && echo "FAIL wrong argc" || echo "OK   wrong argc -> error"

rm -f *.replace
