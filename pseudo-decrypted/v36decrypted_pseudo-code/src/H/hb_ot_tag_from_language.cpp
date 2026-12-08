//
// Group: hb_ot_tag_from_language
// Total functions: 1
//

//----- (0000000000871E6C) ----------------------------------------------------
__int64 __fastcall _hb_ot_tag_from_language(__int64 a1)
{
  unsigned int v1; // w21
  char *v2; // x19
  unsigned __int8 *v3; // x0
  int v4; // w8
  int v5; // w9
  int v6; // w10
  int v7; // w11
  __int64 v8; // x8
  unsigned int *v9; // x0
  char *v11; // x0
  size_t v12; // x21
  size_t v13; // x21
  size_t v14; // x21
  size_t v15; // x21
  size_t v16; // x21
  size_t v17; // x21
  size_t v18; // x21
  size_t v19; // x21
  size_t v20; // x22
  __int64 v21; // x8
  unsigned __int8 v22; // [xsp+Ch] [xbp-24h] BYREF
  char v23; // [xsp+Dh] [xbp-23h]
  char v24; // [xsp+Eh] [xbp-22h]
  char v25; // [xsp+Fh] [xbp-21h]

  v1 = 1684434036;
  if ( a1 )
  {
    v2 = _hb_language_to_string();
    v3 = __strstr(v2, "x-hbot");
    if ( v3 )
    {
      v4 = v3[6];
      if ( ((v4 & 0xDF) - 65) <= 0x19u )
      {
        if ( (v4 - 97) < 0x1A )
          v4 -= 32;
        v22 = v4;
        v5 = v3[7];
        if ( ((v5 & 0xDF) - 65) >= 0x1Au )
        {
          v8 = 1;
        }
        else
        {
          if ( (v5 - 97) < 0x1A )
            LOBYTE(v5) = v5 - 32;
          v23 = v5;
          v6 = v3[8];
          if ( ((v6 & 0xDF) - 65) > 0x19u )
          {
            v8 = 2;
          }
          else
          {
            if ( (v6 - 97) < 0x1A )
              LOBYTE(v6) = v6 - 32;
            v24 = v6;
            v7 = v3[9];
            if ( ((v7 & 0xDF) - 65) < 0x1Au )
            {
              if ( (v7 - 97) < 0x1A )
                LOBYTE(v7) = v7 - 32;
              v25 = v7;
              return (v4 << 24) | (v5 << 16) | (v6 << 8) | v7;
            }
            v8 = 3;
          }
        }
        __memset((&v22 | v8), 32, (4 - v8));
        v4 = v22;
        LOBYTE(v5) = v23;
        LOBYTE(v6) = v24;
        LOBYTE(v7) = v25;
        return (v4 << 24) | (v5 << 16) | (v6 << 8) | v7;
      }
    }
    if ( __strstr(v2, "-fonipa") )
    {
      return 1230000200;
    }
    else if ( __strstr(v2, "-fonnapa") )
    {
      return 1095782472;
    }
    else
    {
      v9 = __bsearch(v2, ot_languages, 0x25Fu, 8u, lang_compare_first_component);
      if ( v9 )
      {
        return v9[1];
      }
      else if ( lang_compare_first_component(v2, "zh") )
      {
        v11 = __strchr(v2, 45);
        if ( !v11 )
          v11 = &v2[__strlen(v2)];
        if ( v11 - v2 == 3 )
          return _hb_tag_from_string(v2, 3u) & 0xDFDFDFFF;
      }
      else
      {
        v12 = ____strlen_chk(ot_languages_zh, 0x90u);
        if ( !__strncmp(v2, ot_languages_zh, v12) )
        {
          v21 = 0;
          if ( v2[v12] == 45 || !v2[v12] )
            return *&ot_languages_zh[16 * v21 + 12];
        }
        v13 = ____strlen_chk(aZhHk, 0x80u);
        if ( !__strncmp(v2, aZhHk, v13) )
        {
          v21 = 1;
          if ( !v2[v13] || v2[v13] == 45 )
            return *&ot_languages_zh[16 * v21 + 12];
        }
        v14 = ____strlen_chk(aZhMo, 0x70u);
        if ( !__strncmp(v2, aZhMo, v14) )
        {
          v21 = 2;
          if ( !v2[v14] || v2[v14] == 45 )
            return *&ot_languages_zh[16 * v21 + 12];
        }
        v15 = ____strlen_chk(aZhSg, 0x60u);
        if ( !__strncmp(v2, aZhSg, v15) )
        {
          v21 = 3;
          if ( !v2[v15] || v2[v15] == 45 )
            return *&ot_languages_zh[16 * v21 + 12];
        }
        v16 = ____strlen_chk(aZhTw, 0x50u);
        if ( !__strncmp(v2, aZhTw, v16) )
        {
          v21 = 4;
          if ( !v2[v16] || v2[v16] == 45 )
            return *&ot_languages_zh[16 * v21 + 12];
        }
        v17 = ____strlen_chk(aZhHans, 0x40u);
        if ( !__strncmp(v2, aZhHans, v17) )
        {
          v21 = 5;
          if ( !v2[v17] || v2[v17] == 45 )
            return *&ot_languages_zh[16 * v21 + 12];
        }
        v18 = ____strlen_chk(aZhHantHk, 0x30u);
        if ( !__strncmp(v2, aZhHantHk, v18) )
        {
          v21 = 6;
          if ( !v2[v18] || v2[v18] == 45 )
            return *&ot_languages_zh[16 * v21 + 12];
        }
        v19 = ____strlen_chk(aZhHantMo, 0x20u);
        if ( !__strncmp(v2, aZhHantMo, v19) )
        {
          v21 = 7;
          if ( !v2[v19] || v2[v19] == 45 )
            return *&ot_languages_zh[16 * v21 + 12];
        }
        v1 = 1514689312;
        v20 = ____strlen_chk(aZhHant, 0x10u);
        if ( !__strncmp(v2, aZhHant, v20) )
        {
          v21 = 8;
          if ( !v2[v20] || v2[v20] == 45 )
            return *&ot_languages_zh[16 * v21 + 12];
        }
      }
    }
  }
  return v1;
}
// 876E60: using guessed type __int64 _hb_language_to_string(void);
