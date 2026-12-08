//
// Group: GLOBAL__sub_I_MovieClipRenderer_cpp
// Total functions: 1
//

//----- (00000000001885C0) ----------------------------------------------------
void _GLOBAL__sub_I_MovieClipRenderer_cpp()
{
  __int64 Instance; // x20
  char *v1; // x0
  unsigned __int64 v2; // x2
  char *v3; // x19
  __int64 v4; // x1
  unsigned int v6; // w0
  __int64 v7; // x9
  __int64 v8; // x20
  __int64 v9; // t1
  __int64 v10; // x10
  unsigned __int64 v11; // x11
  bool v12; // cf
  _BOOL4 v13; // w11
  __int64 v14; // x19
  unsigned __int64 v15; // x20
  __int64 v16; // x19
  char *v17; // x0
  __int64 v18; // x20
  char *v19; // x0
  unsigned __int64 v20; // x2
  char *v21; // x19
  __int64 v22; // x1
  unsigned int v24; // w0
  __int64 v25; // x9
  __int64 v26; // x20
  __int64 v27; // t1
  __int64 v28; // x10
  unsigned __int64 v29; // x11
  _BOOL4 v30; // w11
  __int64 v31; // x19
  unsigned __int64 v32; // x20
  __int64 v33; // x19
  char *v34; // x0
  __int128 v35; // [xsp+0h] [xbp-160h] BYREF
  char *v36; // [xsp+10h] [xbp-150h]
  __int128 v37; // [xsp+18h] [xbp-148h] BYREF
  void *v38; // [xsp+28h] [xbp-138h]
  __int128 v39; // [xsp+30h] [xbp-130h] BYREF
  void *v40; // [xsp+40h] [xbp-120h]
  __int128 v41; // [xsp+48h] [xbp-118h] BYREF
  void *v42; // [xsp+58h] [xbp-108h]
  __int128 v43; // [xsp+60h] [xbp-100h] BYREF
  void *v44; // [xsp+70h] [xbp-F0h]
  __int128 v45; // [xsp+78h] [xbp-E8h] BYREF
  void *v46; // [xsp+88h] [xbp-D8h]
  __int128 v47; // [xsp+90h] [xbp-D0h] BYREF
  void *v48; // [xsp+A0h] [xbp-C0h]
  __int128 v49; // [xsp+B0h] [xbp-B0h] BYREF
  char *v50; // [xsp+C0h] [xbp-A0h]
  __int128 v51; // [xsp+C8h] [xbp-98h] BYREF
  void *v52; // [xsp+D8h] [xbp-88h]
  __int128 v53; // [xsp+E0h] [xbp-80h] BYREF
  void *v54; // [xsp+F0h] [xbp-70h]
  __int128 v55; // [xsp+F8h] [xbp-68h] BYREF
  void *v56; // [xsp+108h] [xbp-58h]
  __int128 v57; // [xsp+110h] [xbp-50h] BYREF
  char *v58; // [xsp+120h] [xbp-40h]

  Instance = Databind::getInstance();
  v1 = ___Znwm(0x20u);
  v3 = v1;
  v4 = 0;
  strcpy(v1, "MovieClipRendererBlendMode");
  while ( v1[++v4] )
    ;
  v6 = Databind::detail::fnv1a_32(v1, v4, v2);
  v9 = *(Instance + 16);
  v8 = Instance + 16;
  v7 = v9;
  if ( v9 )
  {
    v10 = v8;
    do
    {
      v11 = *(v7 + 32);
      v12 = v11 >= v6;
      v13 = v11 < v6;
      if ( v12 )
        v10 = v7;
      v7 = *(v7 + 8LL * v13);
    }
    while ( v7 );
    if ( v10 != v8 && *(v10 + 32) <= v6 )
    {
      v17 = v3;
      goto LABEL_26;
    }
  }
  ___ZdlPv(v3);
  v14 = Databind::getInstance();
  v48 = ___Znwm(0x20u);
  strcpy(v48, "MovieClipRendererBlendMode");
  v47 = xmmword_B9A5C0;
  v15 = ___Znwm(0x80u);
  Databind::DatabindEnum::DatabindEnum(v15, &v47);
  v16 = Databind::Databind::addEnum(v14, &v47, v15);
  if ( (v47 & 1) != 0 )
    ___ZdlPv(v48);
  *(&v45 + 1) = 0;
  v46 = 0;
  LOBYTE(v45) = 14;
  *(&v45 + 1) = *"INHERIT";
  DWORD1(v45) = *"ERIT";
  Databind::DatabindEnum::addValue(v16, &v45, 0);
  if ( (v45 & 1) != 0 )
    ___ZdlPv(v46);
  *(&v43 + 1) = 0;
  v44 = 0;
  LOBYTE(v43) = 12;
  strcpy(&v43 + 1, "NORMAL");
  Databind::DatabindEnum::addValue(v16, &v43, 1);
  if ( (v43 & 1) != 0 )
    ___ZdlPv(v44);
  *(&v41 + 1) = 0;
  v42 = 0;
  LOBYTE(v41) = 16;
  *(&v41 + 1) = 0x4556495449444441LL;
  Databind::DatabindEnum::addValue(v16, &v41, 2);
  if ( (v41 & 1) != 0 )
    ___ZdlPv(v42);
  *(&v39 + 1) = 0;
  v40 = 0;
  LOBYTE(v39) = 16;
  *(&v39 + 1) = 0x594C5049544C554DLL;
  Databind::DatabindEnum::addValue(v16, &v39, 3);
  if ( (v39 & 1) != 0 )
    ___ZdlPv(v40);
  *(&v37 + 1) = 0;
  v38 = 0;
  LOBYTE(v37) = 14;
  *(&v37 + 1) = *"OPACITY";
  DWORD1(v37) = *"CITY";
  Databind::DatabindEnum::addValue(v16, &v37, 5);
  if ( (v37 & 1) != 0 )
    ___ZdlPv(v38);
  v36 = 0;
  v35 = 0xAu;
  *(&v35 + 1) = *"ALPHA";
  BYTE5(v35) = str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13914[4];
  Databind::DatabindEnum::addValue(v16, &v35, 6);
  if ( (v35 & 1) != 0 )
  {
    v17 = v36;
LABEL_26:
    ___ZdlPv(v17);
  }
  v18 = Databind::getInstance();
  v19 = ___Znwm(0x20u);
  v21 = v19;
  v22 = 0;
  strcpy(v19, "MovieClipRendererBillboardAlign");
  while ( v19[++v22] )
    ;
  v24 = Databind::detail::fnv1a_32(v19, v22, v20);
  v27 = *(v18 + 16);
  v26 = v18 + 16;
  v25 = v27;
  if ( v27 )
  {
    v28 = v26;
    do
    {
      v29 = *(v25 + 32);
      v12 = v29 >= v24;
      v30 = v29 < v24;
      if ( v12 )
        v28 = v25;
      v25 = *(v25 + 8LL * v30);
    }
    while ( v25 );
    if ( v28 != v26 && *(v28 + 32) <= v24 )
    {
      v34 = v21;
      goto LABEL_48;
    }
  }
  ___ZdlPv(v21);
  v31 = Databind::getInstance();
  v58 = ___Znwm(0x20u);
  strcpy(v58, "MovieClipRendererBillboardAlign");
  v57 = xmmword_B9A5D0;
  v32 = ___Znwm(0x80u);
  Databind::DatabindEnum::DatabindEnum(v32, &v57);
  v33 = Databind::Databind::addEnum(v31, &v57, v32);
  if ( (v57 & 1) != 0 )
    ___ZdlPv(v58);
  LOBYTE(v55) = 14;
  *(&v55 + 1) = 0;
  v56 = 0;
  *(&v55 + 1) = *"INHERIT";
  DWORD1(v55) = *"ERIT";
  Databind::DatabindEnum::addValue(v33, &v55, 0);
  if ( (v55 & 1) != 0 )
    ___ZdlPv(v56);
  v53 = 0x5745495608uLL;
  v54 = 0;
  Databind::DatabindEnum::addValue(v33, &v53, 1);
  if ( (v53 & 1) != 0 )
    ___ZdlPv(v54);
  v51 = 0xAu;
  v52 = 0;
  *(&v51 + 1) = *"WORLD";
  BYTE5(v51) = str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13916[4];
  Databind::DatabindEnum::addValue(v33, &v51, 2);
  if ( (v51 & 1) != 0 )
    ___ZdlPv(v52);
  *(&v49 + 1) = 0;
  v50 = 0;
  LOBYTE(v49) = 16;
  *(&v49 + 1) = 0x595449434F4C4556LL;
  Databind::DatabindEnum::addValue(v33, &v49, 3);
  if ( (v49 & 1) != 0 )
  {
    v34 = v50;
LABEL_48:
    ___ZdlPv(v34);
  }
}
// 188624: variable 'v2' is possibly undefined
// 1888D8: variable 'v20' is possibly undefined
// B9A5C0: using guessed type __int128 xmmword_B9A5C0;
// B9A5D0: using guessed type __int128 xmmword_B9A5D0;
