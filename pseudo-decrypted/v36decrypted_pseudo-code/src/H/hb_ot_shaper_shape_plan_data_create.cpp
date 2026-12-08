//
// Group: hb_ot_shaper_shape_plan_data_create
// Total functions: 1
//

//----- (00000000005E0F10) ----------------------------------------------------
int *__fastcall _hb_ot_shaper_shape_plan_data_create(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // x22
  int *v6; // x19
  _DWORD *v7; // x23
  __int128 v8; // q0
  __int128 v9; // q1
  char *v10; // x8
  unsigned __int16 v11; // w10
  int v12; // w9
  char *v13; // x10
  int v14; // w1
  int v15; // w3
  void (__fastcall *v16)(__int64 *); // x8
  int v17; // w1
  int v18; // w3
  void (__fastcall *v19)(__int64 *); // x8
  _DWORD *v20; // x21
  _BOOL4 v21; // w3
  __int64 (__fastcall *v22)(int *); // x8
  __int64 v23; // x0
  __int64 v25; // [xsp+0h] [xbp-570h] BYREF
  _OWORD v26[2]; // [xsp+8h] [xbp-568h] BYREF
  char *v27; // [xsp+28h] [xbp-548h]
  _QWORD v28[5]; // [xsp+30h] [xbp-540h] BYREF
  int v29; // [xsp+58h] [xbp-518h]
  char v30; // [xsp+60h] [xbp-510h]
  unsigned int v31; // [xsp+64h] [xbp-50Ch]
  unsigned int v32; // [xsp+6Ch] [xbp-504h]
  __int64 v33; // [xsp+80h] [xbp-4F0h]
  void *p; // [xsp+88h] [xbp-4E8h]
  _QWORD v35[113]; // [xsp+90h] [xbp-4E0h] BYREF
  void *v36; // [xsp+418h] [xbp-158h]
  __int64 v37; // [xsp+420h] [xbp-150h] BYREF
  void *v38; // [xsp+4A8h] [xbp-C8h]
  __int64 v39; // [xsp+4B0h] [xbp-C0h] BYREF

  LODWORD(v5) = a3;
  v6 = __calloc(1u, 0x448u);
  if ( !v6 )
    return v6;
  v7 = (a1 + 96);
  v25 = *(a1 + 88);
  v8 = *(a1 + 96);
  v9 = *(a1 + 112);
  v27 = 0;
  v26[1] = v9;
  v26[0] = v8;
  hb_ot_map_builder_t::hb_ot_map_builder_t(v28, v25, v26);
  v10 = hb_ot_complex_shaper_default;
  if ( SDWORD1(v26[0]) > 1298230883 )
  {
    if ( SDWORD1(v26[0]) <= 1399415907 )
    {
      if ( SDWORD1(v26[0]) > 1315272544 )
      {
        if ( SDWORD1(v26[0]) > 1349020783 )
        {
          if ( SDWORD1(v26[0]) > 1398895985 )
          {
            if ( DWORD1(v26[0]) != 1398895986 && DWORD1(v26[0]) != 1399353956 )
              goto LABEL_140;
            goto LABEL_137;
          }
          if ( DWORD1(v26[0]) != 1349020784 )
          {
            if ( DWORD1(v26[0]) != 1382706791 )
              goto LABEL_140;
            goto LABEL_137;
          }
        }
        else if ( SDWORD1(v26[0]) > 1332902240 )
        {
          if ( DWORD1(v26[0]) == 1332902241 )
            goto LABEL_134;
          if ( DWORD1(v26[0]) != 1349017959 )
            goto LABEL_140;
        }
        else
        {
          if ( DWORD1(v26[0]) == 1315272545 )
            goto LABEL_137;
          if ( DWORD1(v26[0]) != 1315663727 )
            goto LABEL_140;
        }
      }
      else if ( SDWORD1(v26[0]) > 1299145832 )
      {
        if ( SDWORD1(v26[0]) > 1299473768 )
        {
          if ( DWORD1(v26[0]) == 1299473769 )
            goto LABEL_137;
          if ( DWORD1(v26[0]) == 1299803506 )
          {
            if ( v29 == 1836674418 )
              v10 = hb_ot_complex_shaper_myanmar_old;
            if ( v29 == 1836674354 )
              v10 = hb_ot_complex_shaper_myanmar;
          }
          goto LABEL_140;
        }
        if ( DWORD1(v26[0]) == 1299145833 )
          goto LABEL_137;
        if ( DWORD1(v26[0]) != 1299148391 )
          goto LABEL_140;
      }
      else
      {
        if ( SDWORD1(v26[0]) > 1298231906 )
        {
          if ( DWORD1(v26[0]) == 1298231907 )
            goto LABEL_137;
          if ( DWORD1(v26[0]) != 1298954605 )
            goto LABEL_140;
          goto LABEL_134;
        }
        if ( DWORD1(v26[0]) != 1298230884 && DWORD1(v26[0]) != 1298230889 )
          goto LABEL_140;
      }
    }
    else
    {
      if ( SDWORD1(v26[0]) > 1415670884 )
      {
        if ( SDWORD1(v26[0]) <= 1415999078 )
        {
          if ( SDWORD1(v26[0]) > 1415673459 )
          {
            if ( DWORD1(v26[0]) == 1415673460 )
              goto LABEL_137;
            if ( DWORD1(v26[0]) != 1415933045 )
              goto LABEL_140;
          }
          else
          {
            if ( DWORD1(v26[0]) == 1415670885 )
              goto LABEL_137;
            if ( DWORD1(v26[0]) != 1415671148 )
              goto LABEL_140;
          }
          goto LABEL_134;
        }
        if ( SDWORD1(v26[0]) <= 1416126824 )
        {
          if ( DWORD1(v26[0]) != 1415999079 && DWORD1(v26[0]) != 1416064103 )
            goto LABEL_140;
          goto LABEL_137;
        }
        switch ( DWORD1(v26[0]) )
        {
          case 0x54686169:
LABEL_84:
            v10 = hb_ot_complex_shaper_thai;
            goto LABEL_140;
          case 0x54696274:
            v10 = hb_ot_complex_shaper_tibetan;
            goto LABEL_140;
          case 0x54697268:
LABEL_137:
            v12 = v29;
            v13 = hb_ot_complex_shaper_use;
LABEL_138:
            if ( v12 != 1145457748 )
              v10 = v13;
            goto LABEL_140;
        }
        goto LABEL_140;
      }
      if ( SDWORD1(v26[0]) <= 1400466542 )
      {
        if ( SDWORD1(v26[0]) <= 1399418471 )
        {
          if ( DWORD1(v26[0]) != 1399415908 && DWORD1(v26[0]) != 1399418468 )
            goto LABEL_140;
          goto LABEL_137;
        }
        if ( DWORD1(v26[0]) != 1399418472 )
        {
          if ( DWORD1(v26[0]) != 1400204900 )
            goto LABEL_140;
          goto LABEL_137;
        }
        goto LABEL_134;
      }
      if ( SDWORD1(v26[0]) > 1415669601 )
      {
        if ( DWORD1(v26[0]) != 1415669602 && DWORD1(v26[0]) != 1415670642 )
          goto LABEL_140;
        goto LABEL_137;
      }
      if ( DWORD1(v26[0]) == 1400466543 )
        goto LABEL_137;
      if ( DWORD1(v26[0]) != 1400468067 )
        goto LABEL_140;
    }
LABEL_105:
    if ( (DWORD1(v26[0]) == 1098015074 || v29 != 1145457748) && (v26[0] & 0xFFFFFFFE) == 4 )
    {
      v10 = hb_ot_complex_shaper_arabic;
      goto LABEL_140;
    }
    goto LABEL_172;
  }
  if ( SDWORD1(v26[0]) <= 1198879348 )
  {
    if ( SDWORD1(v26[0]) > 1114990691 )
    {
      if ( SDWORD1(v26[0]) > 1148547179 )
      {
        if ( SDWORD1(v26[0]) <= 1198678381 )
        {
          if ( DWORD1(v26[0]) != 1148547180 && DWORD1(v26[0]) != 1164409200 )
            goto LABEL_140;
          goto LABEL_137;
        }
        if ( DWORD1(v26[0]) == 1198678382 )
          goto LABEL_137;
        if ( DWORD1(v26[0]) != 1198877298 )
          goto LABEL_140;
      }
      else
      {
        if ( SDWORD1(v26[0]) <= 1130914156 )
        {
          if ( DWORD1(v26[0]) != 1114990692 && DWORD1(v26[0]) != 1130457965 )
            goto LABEL_140;
          goto LABEL_137;
        }
        if ( DWORD1(v26[0]) == 1130914157 )
          goto LABEL_137;
        if ( DWORD1(v26[0]) != 1147500129 )
          goto LABEL_140;
      }
      goto LABEL_134;
    }
    if ( SDWORD1(v26[0]) > 1113943654 )
    {
      if ( SDWORD1(v26[0]) > 1114792295 )
      {
        if ( DWORD1(v26[0]) != 1114792296 && DWORD1(v26[0]) != 1114990441 )
          goto LABEL_140;
        goto LABEL_137;
      }
      if ( DWORD1(v26[0]) != 1113943655 )
      {
        if ( DWORD1(v26[0]) != 1114139507 )
          goto LABEL_140;
        goto LABEL_137;
      }
      goto LABEL_134;
    }
    if ( SDWORD1(v26[0]) > 1113681000 )
    {
      if ( DWORD1(v26[0]) != 1113681001 && DWORD1(v26[0]) != 1113683051 )
        goto LABEL_140;
      goto LABEL_137;
    }
    if ( DWORD1(v26[0]) == 1097363309 )
      goto LABEL_137;
    if ( DWORD1(v26[0]) != 1098015074 )
      goto LABEL_140;
    goto LABEL_105;
  }
  if ( SDWORD1(v26[0]) > 1265134961 )
  {
    if ( SDWORD1(v26[0]) > 1281453664 )
    {
      if ( SDWORD1(v26[0]) > 1281716322 )
      {
        if ( DWORD1(v26[0]) != 1281716323 && DWORD1(v26[0]) != 1281977698 && DWORD1(v26[0]) != 1298229354 )
          goto LABEL_140;
        goto LABEL_137;
      }
      if ( DWORD1(v26[0]) != 1281453665 )
      {
        if ( DWORD1(v26[0]) != 1281453935 )
          goto LABEL_140;
        goto LABEL_84;
      }
      goto LABEL_137;
    }
    if ( SDWORD1(v26[0]) <= 1265525856 )
    {
      if ( DWORD1(v26[0]) != 1265134962 )
      {
        v11 = 28522;
        goto LABEL_127;
      }
      if ( v30 && _hb_ot_layout_language_find_feature(v25, 1196643650, v31, v32, 1886545254, 0) )
      {
        v10 = hb_ot_complex_shaper_indic;
        goto LABEL_140;
      }
LABEL_172:
      v10 = hb_ot_complex_shaper_default;
      goto LABEL_140;
    }
    if ( DWORD1(v26[0]) != 1265525857 )
    {
      if ( DWORD1(v26[0]) != 1265920105 )
        goto LABEL_140;
      goto LABEL_137;
    }
LABEL_134:
    v12 = v29;
    v13 = hb_ot_complex_shaper_indic;
    goto LABEL_138;
  }
  if ( SDWORD1(v26[0]) > 1215131238 )
  {
    if ( SDWORD1(v26[0]) <= 1264675944 )
    {
      if ( DWORD1(v26[0]) != 1215131239 && DWORD1(v26[0]) != 1247901281 )
        goto LABEL_140;
      goto LABEL_137;
    }
    if ( DWORD1(v26[0]) == 1264675945 )
      goto LABEL_137;
    v11 = 24946;
LABEL_127:
    if ( DWORD1(v26[0]) != (v11 | 0x4B680000) )
      goto LABEL_140;
    goto LABEL_137;
  }
  if ( SDWORD1(v26[0]) > 1214344814 )
  {
    if ( DWORD1(v26[0]) == 1214344815 )
      goto LABEL_137;
    if ( DWORD1(v26[0]) == 1214603890 )
      v10 = hb_ot_complex_shaper_hebrew;
  }
  else
  {
    if ( DWORD1(v26[0]) == 1198879349 )
      goto LABEL_134;
    if ( DWORD1(v26[0]) == 1214344807 )
      v10 = hb_ot_complex_shaper_hangul;
  }
LABEL_140:
  v27 = v10;
  if ( *v7 == 5 )
  {
    hb_ot_map_builder_t::add_feature(v28, 1920232545, 1, 1);
    v14 = 1920232557;
    v15 = 0;
    goto LABEL_144;
  }
  if ( *v7 == 4 )
  {
    hb_ot_map_builder_t::add_feature(v28, 1819570785, 1, 1);
    v14 = 1819570797;
    v15 = 1;
LABEL_144:
    hb_ot_map_builder_t::add_feature(v28, v14, 1, v15);
  }
  hb_ot_map_builder_t::add_feature(v28, 1718772067, 1, 0);
  hb_ot_map_builder_t::add_feature(v28, 1853189490, 1, 0);
  hb_ot_map_builder_t::add_feature(v28, 1684959085, 1, 0);
  v16 = *(v27 + 1);
  if ( v16 )
    v16(&v25);
  hb_ot_map_builder_t::add_feature(v28, 1667460464, 1, 1);
  hb_ot_map_builder_t::add_feature(v28, 1819239276, 1, 1);
  hb_ot_map_builder_t::add_feature(v28, 1835102827, 1, 1);
  hb_ot_map_builder_t::add_feature(v28, 1835756907, 1, 1);
  hb_ot_map_builder_t::add_feature(v28, 1919707495, 1, 1);
  if ( (*v7 & 0xFFFFFFFE) == 4 )
  {
    hb_ot_map_builder_t::add_feature(v28, 1667329140, 1, 1);
    hb_ot_map_builder_t::add_feature(v28, 1668049255, 1, 1);
    hb_ot_map_builder_t::add_feature(v28, 1668641395, 1, 1);
    hb_ot_map_builder_t::add_feature(v28, 1801810542, 1, 3);
    hb_ot_map_builder_t::add_feature(v28, 1818847073, 1, 1);
    v17 = 1919118452;
    v18 = 1;
  }
  else
  {
    v17 = 1986359924;
    v18 = 9;
  }
  hb_ot_map_builder_t::add_feature(v28, v17, 1, v18);
  v19 = *(v27 + 2);
  if ( v19 )
    v19(&v25);
  if ( v5 )
  {
    v5 = v5;
    v20 = (a2 + 8);
    do
    {
      if ( *v20 )
        v21 = 0;
      else
        v21 = v20[1] == -1;
      hb_ot_map_builder_t::add_feature(v28, *(v20 - 2), *(v20 - 1), v21);
      --v5;
      v20 += 4;
    }
    while ( v5 );
  }
  hb_ot_shape_planner_t::compile(&v25, v6);
  v22 = *(*(v6 + 4) + 24LL);
  if ( v22 )
  {
    v23 = v22(v6);
    *(v6 + 133) = v23;
    if ( !v23 )
      v6 = 0;
  }
  if ( p != v35 )
    __free(p);
  v33 = 0;
  p = 0;
  if ( v36 != &v37 )
    __free(v36);
  v35[112] = 0;
  v36 = 0;
  if ( v38 != &v39 )
    __free(v38);
  return v6;
}
