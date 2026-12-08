//
// Group: wendelsteinComponentFactory
// Total functions: 2
//

//----- (00000000002B3354) ----------------------------------------------------
void __fastcall wendelstein::ComponentFactory::initDefault(__int64 a1)
{
  void (*v2)(void); // x8
  void (*v3)(void); // x8
  void (*v4)(void); // x8
  void (*v5)(void); // x8
  void (*v6)(void); // x8
  void (*v7)(void); // x8
  void (*v8)(void); // x8
  void (*v9)(void); // x8
  void (*v10)(void); // x8
  void (*v11)(void); // x8
  void (*v12)(void); // x8
  void (*v13)(void); // x8
  void (*v14)(void); // x8
  void (*v15)(void); // x8
  _QWORD v16[4]; // [xsp+0h] [xbp-480h] BYREF
  _QWORD *v17; // [xsp+20h] [xbp-460h]
  _WORD v18[8]; // [xsp+38h] [xbp-448h] BYREF
  void *v19; // [xsp+48h] [xbp-438h]
  _QWORD v20[4]; // [xsp+50h] [xbp-430h] BYREF
  _QWORD *v21; // [xsp+70h] [xbp-410h]
  _BYTE v22[10]; // [xsp+88h] [xbp-3F8h] BYREF
  __int16 v23; // [xsp+92h] [xbp-3EEh]
  int v24; // [xsp+94h] [xbp-3ECh]
  void *v25; // [xsp+98h] [xbp-3E8h]
  _QWORD v26[4]; // [xsp+A0h] [xbp-3E0h] BYREF
  _QWORD *v27; // [xsp+C0h] [xbp-3C0h]
  _WORD v28[8]; // [xsp+D8h] [xbp-3A8h] BYREF
  void *v29; // [xsp+E8h] [xbp-398h]
  _QWORD v30[4]; // [xsp+F0h] [xbp-390h] BYREF
  _QWORD *v31; // [xsp+110h] [xbp-370h]
  _BYTE v32[10]; // [xsp+128h] [xbp-358h] BYREF
  __int16 v33; // [xsp+132h] [xbp-34Eh]
  int v34; // [xsp+134h] [xbp-34Ch]
  void *v35; // [xsp+138h] [xbp-348h]
  _QWORD v36[4]; // [xsp+140h] [xbp-340h] BYREF
  _QWORD *v37; // [xsp+160h] [xbp-320h]
  _QWORD v38[2]; // [xsp+178h] [xbp-308h] BYREF
  void *v39; // [xsp+188h] [xbp-2F8h]
  _QWORD v40[4]; // [xsp+190h] [xbp-2F0h] BYREF
  _QWORD *v41; // [xsp+1B0h] [xbp-2D0h]
  char v42; // [xsp+1C8h] [xbp-2B8h] BYREF
  char v43[7]; // [xsp+1C9h] [xbp-2B7h] BYREF
  __int64 v44; // [xsp+1D0h] [xbp-2B0h]
  void *v45; // [xsp+1D8h] [xbp-2A8h]
  _QWORD v46[4]; // [xsp+1E0h] [xbp-2A0h] BYREF
  _QWORD *v47; // [xsp+200h] [xbp-280h]
  char v48; // [xsp+218h] [xbp-268h] BYREF
  char v49[7]; // [xsp+219h] [xbp-267h] BYREF
  __int64 v50; // [xsp+220h] [xbp-260h]
  void *v51; // [xsp+228h] [xbp-258h]
  _QWORD v52[4]; // [xsp+230h] [xbp-250h] BYREF
  _QWORD *v53; // [xsp+250h] [xbp-230h]
  _WORD v54[8]; // [xsp+268h] [xbp-218h] BYREF
  void *v55; // [xsp+278h] [xbp-208h]
  _QWORD v56[4]; // [xsp+280h] [xbp-200h] BYREF
  _QWORD *v57; // [xsp+2A0h] [xbp-1E0h]
  char v58; // [xsp+2B8h] [xbp-1C8h] BYREF
  char v59[7]; // [xsp+2B9h] [xbp-1C7h] BYREF
  __int64 v60; // [xsp+2C0h] [xbp-1C0h]
  void *v61; // [xsp+2C8h] [xbp-1B8h]
  _QWORD v62[4]; // [xsp+2D0h] [xbp-1B0h] BYREF
  _QWORD *v63; // [xsp+2F0h] [xbp-190h]
  void *v64[3]; // [xsp+308h] [xbp-178h] BYREF
  _QWORD v65[4]; // [xsp+320h] [xbp-160h] BYREF
  _QWORD *v66; // [xsp+340h] [xbp-140h]
  _BYTE v67[16]; // [xsp+358h] [xbp-128h] BYREF
  void *v68; // [xsp+368h] [xbp-118h]
  _QWORD v69[4]; // [xsp+370h] [xbp-110h] BYREF
  _QWORD *v70; // [xsp+390h] [xbp-F0h]
  _BYTE v71[10]; // [xsp+3A8h] [xbp-D8h] BYREF
  __int16 v72; // [xsp+3B2h] [xbp-CEh]
  int v73; // [xsp+3B4h] [xbp-CCh]
  void *v74; // [xsp+3B8h] [xbp-C8h]
  _QWORD v75[4]; // [xsp+3C0h] [xbp-C0h] BYREF
  _QWORD *v76; // [xsp+3E0h] [xbp-A0h]
  _BYTE v77[10]; // [xsp+3F8h] [xbp-88h] BYREF
  __int16 v78; // [xsp+402h] [xbp-7Eh]
  int v79; // [xsp+404h] [xbp-7Ch]
  void *v80; // [xsp+408h] [xbp-78h]
  _QWORD v81[4]; // [xsp+410h] [xbp-70h] BYREF
  _QWORD *v82; // [xsp+430h] [xbp-50h]
  char v83; // [xsp+448h] [xbp-38h] BYREF
  _BYTE v84[23]; // [xsp+449h] [xbp-37h] BYREF

  HIBYTE(v18[6]) = 0;
  v18[7] = 0;
  LOBYTE(v18[0]) = 22;
  strcpy(v18 + 1, "SpawnPlanar");
  v19 = 0;
  v17 = v16;
  v16[0] = off_D7A638;
  wendelstein::ComponentFactory::addConstructor(a1, v18, v16, 0);
  if ( v16 == v17 )
  {
    v2 = *(*v17 + 32LL);
  }
  else
  {
    if ( !v17 )
      goto LABEL_6;
    v2 = *(*v17 + 40LL);
  }
  v2();
LABEL_6:
  if ( (v18[0] & 1) != 0 )
    ___ZdlPv(v19);
  v22[9] = 0;
  v23 = 0;
  v24 = 0;
  v22[0] = 18;
  v25 = 0;
  strcpy(&v22[1], "SpawnCo");
  v21 = v20;
  v20[0] = off_D79B40;
  wendelstein::ComponentFactory::addConstructor(a1, v22, v20, 0);
  if ( v20 == v21 )
  {
    v3 = *(*v21 + 32LL);
  }
  else
  {
    if ( !v21 )
      goto LABEL_13;
    v3 = *(*v21 + 40LL);
  }
  v3();
LABEL_13:
  if ( (v22[0] & 1) != 0 )
    ___ZdlPv(v25);
  v28[7] = 0;
  LOBYTE(v28[0]) = 24;
  v29 = 0;
  strcpy(v28 + 1, "Deceleration");
  v27 = v26;
  v26[0] = off_D7D238;
  wendelstein::ComponentFactory::addConstructor(a1, v28, v26, 1);
  if ( v26 == v27 )
  {
    v4 = *(*v27 + 32LL);
  }
  else
  {
    if ( !v27 )
      goto LABEL_20;
    v4 = *(*v27 + 40LL);
  }
  v4();
LABEL_20:
  if ( (v28[0] & 1) != 0 )
    ___ZdlPv(v29);
  v32[9] = 0;
  v33 = 0;
  v34 = 0;
  v32[0] = 18;
  v35 = 0;
  strcpy(&v32[1], "CurlNoi");
  v31 = v30;
  v30[0] = off_D7CFA0;
  wendelstein::ComponentFactory::addConstructor(a1, v32, v30, 1);
  if ( v30 == v31 )
  {
    v5 = *(*v31 + 32LL);
  }
  else
  {
    if ( !v31 )
      goto LABEL_27;
    v5 = *(*v31 + 40LL);
  }
  v5();
LABEL_27:
  if ( (v32[0] & 1) != 0 )
    ___ZdlPv(v35);
  v38[1] = 0;
  v39 = 0;
  v38[0] = 0x6761724408LL;
  v37 = v36;
  v36[0] = off_D76180;
  wendelstein::ComponentFactory::addConstructor(a1, v38, v36, 1);
  if ( v36 == v37 )
  {
    v6 = *(*v37 + 32LL);
  }
  else
  {
    if ( !v37 )
      goto LABEL_34;
    v6 = *(*v37 + 40LL);
  }
  v6();
LABEL_34:
  if ( (v38[0] & 1) != 0 )
    ___ZdlPv(v39);
  v44 = 0;
  v45 = 0;
  v42 = 12;
  strcpy(v43, "Spring");
  v41 = v40;
  v40[0] = off_D7BB60;
  wendelstein::ComponentFactory::addConstructor(a1, &v42, v40, 1);
  if ( v40 == v41 )
  {
    v7 = *(*v41 + 32LL);
  }
  else
  {
    if ( !v41 )
      goto LABEL_41;
    v7 = *(*v41 + 40LL);
  }
  v7();
LABEL_41:
  if ( (v42 & 1) != 0 )
    ___ZdlPv(v45);
  v51 = 0;
  v50 = 0;
  v48 = 12;
  strcpy(v49, "Vortex");
  v47 = v46;
  v46[0] = off_D75E00;
  wendelstein::ComponentFactory::addConstructor(a1, &v48, v46, 1);
  if ( v46 == v47 )
  {
    v8 = *(*v47 + 32LL);
  }
  else
  {
    if ( !v47 )
      goto LABEL_48;
    v8 = *(*v47 + 40LL);
  }
  v8();
LABEL_48:
  if ( (v48 & 1) != 0 )
    ___ZdlPv(v51);
  LOBYTE(v54[0]) = 24;
  v55 = 0;
  v54[7] = 0;
  strcpy(v54 + 1, "SimpleGround");
  v53 = v52;
  v52[0] = off_D7EEF8;
  wendelstein::ComponentFactory::addConstructor(a1, v54, v52, 1);
  if ( v52 == v53 )
  {
    v9 = *(*v53 + 32LL);
  }
  else
  {
    if ( !v53 )
      goto LABEL_55;
    v9 = *(*v53 + 40LL);
  }
  v9();
LABEL_55:
  if ( (v54[0] & 1) != 0 )
    ___ZdlPv(v55);
  v61 = 0;
  v60 = 0;
  v58 = 12;
  strcpy(v59, "Ground");
  v57 = v56;
  v56[0] = off_D7AA10;
  wendelstein::ComponentFactory::addConstructor(a1, &v58, v56, 1);
  if ( v56 == v57 )
  {
    v10 = *(*v57 + 32LL);
  }
  else
  {
    if ( !v57 )
      goto LABEL_62;
    v10 = *(*v57 + 40LL);
  }
  v10();
LABEL_62:
  if ( (v58 & 1) != 0 )
    ___ZdlPv(v61);
  strcpy(v64, ",SpawnVelocityComponent");
  v63 = v62;
  v62[0] = off_D787B8;
  wendelstein::ComponentFactory::addConstructor(a1, v64, v62, 0);
  if ( v62 == v63 )
  {
    v11 = *(*v63 + 32LL);
  }
  else
  {
    if ( !v63 )
      goto LABEL_69;
    v11 = *(*v63 + 40LL);
  }
  v11();
LABEL_69:
  if ( (v64[0] & 1) != 0 )
    ___ZdlPv(v64[2]);
  v67[0] = 26;
  v68 = 0;
  strcpy(&v67[1], "SpawnLocation");
  v67[15] = 0;
  v66 = v65;
  v65[0] = off_D7DBC0;
  wendelstein::ComponentFactory::addConstructor(a1, v67, v65, 0);
  if ( v65 == v66 )
  {
    v12 = *(*v66 + 32LL);
  }
  else
  {
    if ( !v66 )
      goto LABEL_76;
    v12 = *(*v66 + 40LL);
  }
  v12();
LABEL_76:
  if ( (v67[0] & 1) != 0 )
    ___ZdlPv(v68);
  v71[0] = 18;
  v71[9] = 0;
  v72 = 0;
  v73 = 0;
  v74 = 0;
  strcpy(&v71[1], "SpawnRa");
  v70 = v69;
  v69[0] = off_D785B0;
  wendelstein::ComponentFactory::addConstructor(a1, v71, v69, 0);
  if ( v69 == v70 )
  {
    v13 = *(*v70 + 32LL);
  }
  else
  {
    if ( !v70 )
      goto LABEL_83;
    v13 = *(*v70 + 40LL);
  }
  v13();
LABEL_83:
  if ( (v71[0] & 1) != 0 )
    ___ZdlPv(v74);
  v77[0] = 20;
  v77[9] = 0;
  v78 = 0;
  v79 = 0;
  v80 = 0;
  strcpy(&v77[1], "SpawnBu");
  v76 = v75;
  v75[0] = off_D7E280;
  wendelstein::ComponentFactory::addConstructor(a1, v77, v75, 0);
  if ( v75 == v76 )
  {
    v14 = *(*v76 + 32LL);
  }
  else
  {
    if ( !v76 )
      goto LABEL_90;
    v14 = *(*v76 + 40LL);
  }
  v14();
LABEL_90:
  if ( (v77[0] & 1) != 0 )
    ___ZdlPv(v80);
  v83 = 30;
  strcpy(v84, "TangentVelocity");
  v84[16] = 0;
  *&v84[17] = 0;
  *&v84[19] = 0;
  v82 = v81;
  v81[0] = off_D7CBD0;
  wendelstein::ComponentFactory::addConstructor(a1, &v83, v81, 0);
  if ( v81 == v82 )
  {
    v15 = *(*v82 + 32LL);
  }
  else
  {
    if ( !v82 )
      goto LABEL_97;
    v15 = *(*v82 + 40LL);
  }
  v15();
LABEL_97:
  if ( (v83 & 1) != 0 )
    ___ZdlPv(*&v84[15]);
}
// D75E00: using guessed type __int64 (__fastcall *off_D75E00[9])();
// D76180: using guessed type __int64 (__fastcall *off_D76180[9])();
// D785B0: using guessed type __int64 (__fastcall *off_D785B0[9])();
// D787B8: using guessed type __int64 (__fastcall *off_D787B8[9])();
// D79B40: using guessed type __int64 (__fastcall *off_D79B40[9])();
// D7A638: using guessed type __int64 (__fastcall *off_D7A638[9])();
// D7AA10: using guessed type __int64 (__fastcall *off_D7AA10[9])();
// D7BB60: using guessed type __int64 (__fastcall *off_D7BB60[9])();
// D7CBD0: using guessed type __int64 (__fastcall *off_D7CBD0[9])();
// D7CFA0: using guessed type __int64 (__fastcall *off_D7CFA0[9])();
// D7D238: using guessed type __int64 (__fastcall *off_D7D238[30])();
// D7DBC0: using guessed type __int64 (__fastcall *off_D7DBC0[9])();
// D7E280: using guessed type __int64 (__fastcall *off_D7E280[9])();
// D7EEF8: using guessed type __int64 (__fastcall *off_D7EEF8[9])();

//----- (0000000000A69F44) ----------------------------------------------------
__int64 __fastcall wendelstein::ComponentFactory::addConstructor(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  _QWORD *v4; // x8
  __int128 v8; // q0
  _BYTE *v9; // x0
  size_t v10; // x21
  const void *v11; // x20
  char *v12; // x22
  void (*v13)(void); // x8
  __int64 result; // x0
  __int64 (*v15)(void); // x8
  _BYTE v16[32]; // [xsp+0h] [xbp-D0h] BYREF
  _BYTE *v17; // [xsp+20h] [xbp-B0h]
  int v18; // [xsp+30h] [xbp-A0h]
  __int128 v19; // [xsp+40h] [xbp-90h] BYREF
  void *v20; // [xsp+50h] [xbp-80h]
  _BYTE v21[32]; // [xsp+60h] [xbp-70h] BYREF
  _BYTE *v22; // [xsp+80h] [xbp-50h]
  int v23; // [xsp+90h] [xbp-40h]

  v4 = a3[4];
  if ( v4 )
  {
    if ( a3 == v4 )
    {
      v17 = v16;
      (*(*v4 + 24LL))(v4, v4, v16);
    }
    else
    {
      v17 = (*(*v4 + 16LL))(v4, a3[4]);
    }
  }
  else
  {
    v17 = 0;
  }
  v18 = a4;
  v19 = 0u;
  v20 = 0;
  if ( (*a2 & 1) == 0 )
  {
    v8 = *a2;
    v20 = *(a2 + 16);
    v19 = v8;
    v9 = v17;
    if ( v17 )
      goto LABEL_8;
LABEL_17:
    v22 = 0;
    goto LABEL_19;
  }
  v10 = *(a2 + 8);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v11 = *(a2 + 16);
  if ( v10 >= 0x17 )
  {
    v12 = ___Znwm((v10 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *&v19 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v19 + 1) = v10;
    v20 = v12;
    goto LABEL_15;
  }
  v12 = &v19 + 1;
  LOBYTE(v19) = 2 * v10;
  if ( v10 )
LABEL_15:
    __memcpy(v12, v11, v10);
  v12[v10] = 0;
  v9 = v17;
  if ( !v17 )
    goto LABEL_17;
LABEL_8:
  if ( v16 == v9 )
  {
    v22 = v21;
    (*(*v9 + 24LL))(v9);
  }
  else
  {
    v22 = v9;
    v17 = 0;
  }
LABEL_19:
  v23 = v18;
  std::__tree<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::__map_value_compare<std::string,std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>>>::__emplace_unique_key_args<std::string,std::pair<std::string,wendelstein::ComponentFactory::MapEntry>>(
    a1,
    &v19,
    &v19);
  if ( v21 == v22 )
  {
    v13 = *(*v22 + 32LL);
  }
  else
  {
    if ( !v22 )
      goto LABEL_24;
    v13 = *(*v22 + 40LL);
  }
  v13();
LABEL_24:
  if ( (v19 & 1) != 0 )
    ___ZdlPv(v20);
  result = v17;
  if ( v16 == v17 )
  {
    v15 = *(*v17 + 32LL);
  }
  else
  {
    if ( !v17 )
      return result;
    v15 = *(*v17 + 40LL);
  }
  return v15();
}
