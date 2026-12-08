//
// Group: decompose_current_character
// Total functions: 1
//

//----- (0000000000720364) ----------------------------------------------------
__int64 __fastcall decompose_current_character(__int64 a1, char a2)
{
  __int64 v2; // x19
  unsigned int v5; // w21
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x0
  __int16 v9; // w22
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x10
  _WORD *v14; // x10
  unsigned __int8 v15; // w11
  __int16 v16; // t1
  __int64 v17; // x8
  int v18; // w9
  __int128 v19; // q0
  __int64 v20; // x8
  int v21; // w8
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  int v25; // w10
  __int64 v26; // x8
  int v27; // w9
  __int128 v28; // q0
  __int64 v29; // x8
  int v30; // w8
  int v31; // [xsp+4h] [xbp-2Ch] BYREF
  int v32; // [xsp+8h] [xbp-28h] BYREF
  int v33; // [xsp+Ch] [xbp-24h] BYREF

  v2 = *(a1 + 8);
  v5 = *(*(v2 + 168) + 20LL * *(v2 + 148));
  if ( (a2 & 1) != 0 )
  {
    v6 = *(a1 + 16);
    v33 = 0;
    result = (*(*(v6 + 120) + 328LL))(v6, *(v6 + 128), v5, &v33, *(*(v6 + 120) + 104LL));
    if ( result )
      goto LABEL_34;
  }
  result = decompose(a1, a2 & 1, v5);
  if ( result )
    goto LABEL_41;
  if ( (a2 & 1) == 0 )
  {
    v8 = *(a1 + 16);
    v33 = 0;
    result = (*(*(v8 + 120) + 328LL))(v8, *(v8 + 128), v5, &v33, *(*(v8 + 120) + 104LL));
    if ( result )
      goto LABEL_34;
  }
  if ( (*(*(v2 + 168) + 20LL * *(v2 + 148) + 16) & 0x1F) == 0x1D )
  {
    if ( v5 < 0x2000 )
    {
      v9 = 4608;
      if ( v5 != 32 && v5 != 160 )
        goto LABEL_31;
    }
    else
    {
      switch ( v5 )
      {
        case 0x2000u:
        case 0x2002u:
          v9 = 512;
          goto LABEL_24;
        case 0x2001u:
        case 0x2003u:
          break;
        case 0x2004u:
          v9 = 768;
          goto LABEL_24;
        case 0x2005u:
          v9 = 1024;
          goto LABEL_24;
        case 0x2006u:
          v9 = 1536;
          goto LABEL_24;
        case 0x2007u:
          v9 = 4864;
          goto LABEL_24;
        case 0x2008u:
          v9 = 5120;
          goto LABEL_24;
        case 0x2009u:
          v9 = 1280;
          goto LABEL_24;
        case 0x200Au:
          v9 = 4096;
          goto LABEL_24;
        case 0x200Bu:
        case 0x200Cu:
        case 0x200Du:
        case 0x200Eu:
        case 0x200Fu:
        case 0x2010u:
        case 0x2011u:
        case 0x2012u:
        case 0x2013u:
        case 0x2014u:
        case 0x2015u:
        case 0x2016u:
        case 0x2017u:
        case 0x2018u:
        case 0x2019u:
        case 0x201Au:
        case 0x201Bu:
        case 0x201Cu:
        case 0x201Du:
        case 0x201Eu:
        case 0x201Fu:
        case 0x2020u:
        case 0x2021u:
        case 0x2022u:
        case 0x2023u:
        case 0x2024u:
        case 0x2025u:
        case 0x2026u:
        case 0x2027u:
        case 0x2028u:
        case 0x2029u:
        case 0x202Au:
        case 0x202Bu:
        case 0x202Cu:
        case 0x202Du:
        case 0x202Eu:
        case 0x2030u:
        case 0x2031u:
        case 0x2032u:
        case 0x2033u:
        case 0x2034u:
        case 0x2035u:
        case 0x2036u:
        case 0x2037u:
        case 0x2038u:
        case 0x2039u:
        case 0x203Au:
        case 0x203Bu:
        case 0x203Cu:
        case 0x203Du:
        case 0x203Eu:
        case 0x203Fu:
        case 0x2040u:
        case 0x2041u:
        case 0x2042u:
        case 0x2043u:
        case 0x2044u:
        case 0x2045u:
        case 0x2046u:
        case 0x2047u:
        case 0x2048u:
        case 0x2049u:
        case 0x204Au:
        case 0x204Bu:
        case 0x204Cu:
        case 0x204Du:
        case 0x204Eu:
        case 0x204Fu:
        case 0x2050u:
        case 0x2051u:
        case 0x2052u:
        case 0x2053u:
        case 0x2054u:
        case 0x2055u:
        case 0x2056u:
        case 0x2057u:
        case 0x2058u:
        case 0x2059u:
        case 0x205Au:
        case 0x205Bu:
        case 0x205Cu:
        case 0x205Du:
        case 0x205Eu:
          goto LABEL_31;
        case 0x202Fu:
          v9 = 5376;
          goto LABEL_24;
        case 0x205Fu:
          v9 = 4352;
          goto LABEL_24;
        default:
          if ( v5 != 12288 )
            goto LABEL_31;
          break;
      }
      v9 = 256;
    }
LABEL_24:
    v10 = *(a1 + 16);
    v32 = 0;
    result = (*(*(v10 + 120) + 328LL))(v10, *(v10 + 128), 32, &v32, *(*(v10 + 120) + 104LL));
    if ( result )
    {
      v11 = *(v2 + 168);
      v12 = *(v2 + 148);
      v13 = v11 + 20 * v12;
      v16 = *(v13 + 16);
      v14 = (v13 + 16);
      v15 = v16;
      if ( (v16 & 0x1F) == 0x1D )
      {
        *v14 = v15 | v9;
        v11 = *(v2 + 168);
        v12 = *(v2 + 148);
      }
      *(v11 + 20 * v12 + 12) = v32;
      if ( *(v2 + 145) )
      {
        if ( *(v2 + 176) != *(v2 + 168) || (v21 = *(v2 + 156), v21 != *(v2 + 148)) )
        {
          result = hb_buffer_t::make_room_for(v2, 1, 1);
          if ( (result & 1) == 0 )
          {
LABEL_46:
            *(v2 + 100) |= 4u;
            return result;
          }
          v17 = *(v2 + 168) + 20LL * *(v2 + 148);
          v18 = *(v17 + 16);
          v19 = *v17;
          v20 = *(v2 + 176) + 20LL * *(v2 + 156);
          *(v20 + 16) = v18;
          *v20 = v19;
          v21 = *(v2 + 156);
        }
        *(v2 + 156) = v21 + 1;
      }
      ++*(v2 + 148);
      goto LABEL_46;
    }
  }
LABEL_31:
  if ( v5 == 8209 )
  {
    v22 = *(a1 + 16);
    v31 = 0;
    result = (*(*(v22 + 120) + 328LL))(v22, *(v22 + 128), 8208, &v31, *(*(v22 + 120) + 104LL));
    if ( result )
    {
      v23 = *(v2 + 168);
      v24 = *(v2 + 148);
      v25 = v31;
      goto LABEL_35;
    }
  }
LABEL_34:
  v23 = *(v2 + 168);
  v24 = *(v2 + 148);
  v25 = v33;
LABEL_35:
  *(v23 + 20 * v24 + 12) = v25;
  if ( *(v2 + 145) )
  {
    if ( *(v2 + 176) != *(v2 + 168) || (v30 = *(v2 + 156), v30 != *(v2 + 148)) )
    {
      result = hb_buffer_t::make_room_for(v2, 1, 1);
      if ( (result & 1) == 0 )
        return result;
      v26 = *(v2 + 168) + 20LL * *(v2 + 148);
      v27 = *(v26 + 16);
      v28 = *v26;
      v29 = *(v2 + 176) + 20LL * *(v2 + 156);
      *(v29 + 16) = v27;
      *v29 = v28;
      v30 = *(v2 + 156);
    }
    *(v2 + 156) = v30 + 1;
  }
LABEL_41:
  ++*(v2 + 148);
  return result;
}
