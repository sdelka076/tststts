//
// Group: data_create_indic
// Total functions: 1
//

//----- (000000000061C6F4) ----------------------------------------------------
_DWORD *__fastcall data_create_indic(__int64 a1)
{
  _DWORD *v2; // x0
  _DWORD *v3; // x20
  const char *v4; // x9
  int v5; // w8
  int v6; // w9
  bool v7; // w21
  unsigned int *v8; // x0
  __int64 v9; // x9
  unsigned int v10; // w8
  _DWORD *v11; // x9
  unsigned int v12; // w8
  __int64 v13; // x10
  unsigned int *v14; // x0
  __int64 v15; // x9
  unsigned int v16; // w8
  _DWORD *v17; // x9
  unsigned int v18; // w8
  __int64 v19; // x10
  unsigned int *v20; // x0
  __int64 v21; // x9
  unsigned int v22; // w8
  _DWORD *v23; // x9
  unsigned int v24; // w8
  __int64 v25; // x10
  unsigned int *v26; // x0
  __int64 v27; // x9
  unsigned int v28; // w8
  _DWORD *v29; // x9
  unsigned int v30; // w8
  __int64 v31; // x10
  __int64 v32; // x22
  int *v33; // x24
  int i; // w8
  _DWORD *v35; // x0
  int v37; // [xsp+4h] [xbp-4Ch] BYREF
  int key; // [xsp+8h] [xbp-48h] BYREF
  int v39; // [xsp+Ch] [xbp-44h] BYREF
  int v40; // [xsp+18h] [xbp-38h] BYREF
  int v41; // [xsp+1Ch] [xbp-34h] BYREF

  v2 = __calloc(1u, 0xA8u);
  v3 = v2;
  if ( !v2 )
    return v3;
  v4 = &ZL13indic_configs;
  *v2 = &ZL13indic_configs;
  v5 = *(a1 + 4);
  if ( v5 <= 1265525856 )
  {
    if ( v5 <= 1198877297 )
    {
      if ( v5 == 1113943655 )
      {
        v4 = &unk_BA226C;
      }
      else
      {
        if ( v5 != 1147500129 )
          goto LABEL_28;
        v4 = &unk_BA2250;
      }
    }
    else
    {
      switch ( v5 )
      {
        case 1198877298:
          v4 = &unk_BA22A4;
          break;
        case 1198879349:
          v4 = &unk_BA2288;
          break;
        case 1265134962:
          v4 = "rmhK";
          break;
        default:
          goto LABEL_28;
      }
    }
  }
  else if ( v5 > 1399418471 )
  {
    switch ( v5 )
    {
      case 1399418472:
        v4 = "hniS";
        break;
      case 1415671148:
        v4 = &unk_BA22DC;
        break;
      case 1415933045:
        v4 = &unk_BA22F8;
        break;
      default:
        goto LABEL_28;
    }
  }
  else
  {
    switch ( v5 )
    {
      case 1265525857:
        v4 = &unk_BA2314;
        break;
      case 1298954605:
        v4 = &unk_BA2330;
        break;
      case 1332902241:
        v4 = &unk_BA22C0;
        break;
      default:
        goto LABEL_28;
    }
  }
  *v2 = v4;
LABEL_28:
  if ( v4[4] )
  {
    v6 = *(a1 + 40);
    v2[3] = -1;
    *(v2 + 8) = v6 != 50;
    if ( v6 != 50 )
    {
      v7 = 0;
      goto LABEL_33;
    }
  }
  else
  {
    v2[3] = -1;
  }
  v7 = v5 != 1298954605;
LABEL_33:
  *(v2 + 28) = v7;
  key = 1919969382;
  v8 = __bsearch(&key, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
  if ( !v8 )
    goto LABEL_39;
  v9 = v8[3];
  v10 = v9;
  if ( v9 )
  {
    if ( v9 != -1 )
    {
      v10 = *(*(a1 + 912) + 16LL * (v9 - 1));
      goto LABEL_37;
    }
LABEL_39:
    v12 = 0;
    *(v3 + 2) = 0;
    goto LABEL_42;
  }
LABEL_37:
  if ( *(a1 + 904) <= v9 )
    v11 = (a1 + 360);
  else
    v11 = (*(a1 + 912) + 16 * v9);
  v13 = *(a1 + 368) + 8LL * v10;
  v12 = *v11 - v10;
  *(v3 + 2) = v13;
LABEL_42:
  v3[6] = v12;
  *(v3 + 44) = v7;
  v39 = 1886545254;
  v14 = __bsearch(&v39, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
  if ( !v14 )
    goto LABEL_48;
  v15 = v14[3];
  v16 = v15;
  if ( v15 )
  {
    if ( v15 != -1 )
    {
      v16 = *(*(a1 + 912) + 16LL * (v15 - 1));
      goto LABEL_46;
    }
LABEL_48:
    v18 = 0;
    *(v3 + 4) = 0;
    goto LABEL_51;
  }
LABEL_46:
  if ( *(a1 + 904) <= v15 )
    v17 = (a1 + 360);
  else
    v17 = (*(a1 + 912) + 16 * v15);
  v19 = *(a1 + 368) + 8LL * v16;
  v18 = *v17 - v16;
  *(v3 + 4) = v19;
LABEL_51:
  v3[10] = v18;
  *(v3 + 60) = v7;
  v40 = 1651275622;
  v20 = __bsearch(&v40, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
  if ( !v20 )
    goto LABEL_57;
  v21 = v20[3];
  v22 = v21;
  if ( v21 )
  {
    if ( v21 != -1 )
    {
      v22 = *(*(a1 + 912) + 16LL * (v21 - 1));
      goto LABEL_55;
    }
LABEL_57:
    v24 = 0;
    *(v3 + 6) = 0;
    goto LABEL_60;
  }
LABEL_55:
  if ( *(a1 + 904) <= v21 )
    v23 = (a1 + 360);
  else
    v23 = (*(a1 + 912) + 16 * v21);
  v25 = *(a1 + 368) + 8LL * v22;
  v24 = *v23 - v22;
  *(v3 + 6) = v25;
LABEL_60:
  v3[14] = v24;
  *(v3 + 76) = v7;
  v41 = 1886614630;
  v26 = __bsearch(&v41, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
  if ( !v26 )
    goto LABEL_66;
  v27 = v26[3];
  v28 = v27;
  if ( v27 )
  {
    if ( v27 != -1 )
    {
      v28 = *(*(a1 + 912) + 16LL * (v27 - 1));
      goto LABEL_64;
    }
LABEL_66:
    v30 = 0;
    *(v3 + 8) = 0;
    goto LABEL_69;
  }
LABEL_64:
  if ( *(a1 + 904) <= v27 )
    v29 = (a1 + 360);
  else
    v29 = (*(a1 + 912) + 16 * v27);
  v31 = *(a1 + 368) + 8LL * v28;
  v30 = *v29 - v28;
  *(v3 + 8) = v31;
LABEL_69:
  v32 = 0;
  v33 = &ZL14indic_features;
  v3[18] = v30;
LABEL_70:
  for ( i = 0; ; i = v35[7] )
  {
    v3[v32++ + 20] = i;
    v33 += 2;
    if ( v32 == 21 )
      break;
    if ( ((0x19F4uLL >> v32) & 1) == 0 )
      goto LABEL_70;
    v37 = *v33;
    v35 = __bsearch(&v37, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( !v35 )
      goto LABEL_70;
  }
  return v3;
}
// 18: using guessed type int *PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17515[42399];
