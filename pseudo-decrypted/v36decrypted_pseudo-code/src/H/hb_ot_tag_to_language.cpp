//
// Group: hb_ot_tag_to_language
// Total functions: 1
//

//----- (00000000001B35F8) ----------------------------------------------------
_QWORD *__fastcall _hb_ot_tag_to_language(int a1)
{
  char *v2; // x8
  __int64 v3; // x9
  const char *v4; // x0
  char v5; // w10
  _BYTE v6[6]; // [xsp+4h] [xbp-Ch] BYREF
  char v7; // [xsp+Ah] [xbp-6h]
  char v8; // [xsp+Bh] [xbp-5h]
  char v9; // [xsp+Ch] [xbp-4h]
  char v10; // [xsp+Dh] [xbp-3h]
  char v11; // [xsp+Eh] [xbp-2h]

  if ( a1 == 1684434036 )
    return 0;
  v2 = ot_languages;
  v3 = 607;
  do
  {
    if ( *(v2 + 1) == a1 )
      return _hb_language_from_string(v2, -1);
    --v3;
    v2 += 8;
  }
  while ( v3 );
  if ( HIWORD(a1) != 23112 )
  {
    if ( a1 == 1230000200 )
      goto LABEL_21;
    if ( a1 != 1095782472 )
      goto LABEL_15;
    goto LABEL_22;
  }
  if ( a1 <= 1514686495 )
  {
    if ( a1 != 1095782472 )
    {
      if ( a1 != 1230000200 )
        goto LABEL_15;
LABEL_21:
      v4 = "und-fonipa";
      return _hb_language_from_string(v4, -1);
    }
LABEL_22:
    v4 = "und-fonnapa";
    return _hb_language_from_string(v4, -1);
  }
  switch ( a1 )
  {
    case 1514689568:
      v4 = "zh-Hant";
      return _hb_language_from_string(v4, -1);
    case 1514689312:
      v4 = "zh-Hans";
      return _hb_language_from_string(v4, -1);
    case 1514686496:
      v4 = "zh-hk";
      return _hb_language_from_string(v4, -1);
  }
LABEL_15:
  v7 = HIBYTE(a1);
  v8 = BYTE2(a1);
  v9 = BYTE1(a1);
  if ( a1 == 32 )
    v5 = 0;
  else
    v5 = a1;
  v10 = v5;
  qmemcpy(v6, "x-hbot", sizeof(v6));
  v11 = 0;
  return _hb_language_from_string(v6, -1);
}
