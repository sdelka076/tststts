//
// Group: scFSFingerprint
// Total functions: 4
//

//----- (000000000025E2A8) ----------------------------------------------------
__int64 __fastcall scFSFingerprint::load(char *a1, __int64 *a2)
{
  _QWORD *v3; // x20
  _WORD *v5; // x21
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  char v9; // w1
  unsigned int v10; // w22
  _QWORD **v11; // x22
  char v12; // w8
  __int128 v13; // q0
  char v14; // w8
  __int128 v15; // q0
  char *v16; // x21
  __int64 v17; // x8
  char *v18; // x24
  __int64 v19; // x8
  __int64 v20; // x8
  int v21; // w8
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x9
  char *v25; // x26
  size_t v26; // x0
  size_t v27; // x27
  char *v28; // x28
  __int64 v29; // x8
  __int128 v30; // q0
  void *v31; // x8
  void *v32; // x9
  __int64 *v33; // x0
  int v34; // w1
  __int128 v35; // q0
  __int64 *v36; // x0
  __int64 *v37; // x26
  __int64 v38; // x0
  void *v39; // x8
  __int128 v40; // q0
  __int64 v41; // x8
  __int128 v42; // q0
  void *v43; // x8
  _QWORD *v44; // x8
  __int64 *v45; // x1
  __int64 *v46; // x26
  __int64 v47; // x0
  void *v48; // x8
  __int128 v49; // q0
  _QWORD *v50; // x8
  __int64 *v51; // x1
  char *v52; // x8
  __int64 v53; // x8
  __int64 v54; // x9
  char *v55; // t1
  _QWORD **v57; // [xsp+8h] [xbp-2B8h]
  __int64 v58; // [xsp+18h] [xbp-2A8h]
  unsigned __int8 *v59; // [xsp+20h] [xbp-2A0h]
  char *v60; // [xsp+28h] [xbp-298h]
  char *v61; // [xsp+30h] [xbp-290h]
  _QWORD **v62; // [xsp+38h] [xbp-288h]
  __int64 v63; // [xsp+40h] [xbp-280h]
  __int128 v64; // [xsp+58h] [xbp-268h] BYREF
  void *v65; // [xsp+68h] [xbp-258h]
  __int128 v66; // [xsp+70h] [xbp-250h] BYREF
  void *v67; // [xsp+80h] [xbp-240h]
  char v68; // [xsp+88h] [xbp-238h]
  __int128 v69; // [xsp+90h] [xbp-230h] BYREF
  void *v70; // [xsp+A0h] [xbp-220h]
  __int128 v71; // [xsp+A8h] [xbp-218h] BYREF
  void *v72; // [xsp+B8h] [xbp-208h]
  __int128 v73; // [xsp+C0h] [xbp-200h] BYREF
  void *v74; // [xsp+D0h] [xbp-1F0h]
  __int128 v75; // [xsp+D8h] [xbp-1E8h]
  void *v76; // [xsp+E8h] [xbp-1D8h]
  unsigned __int64 v77; // [xsp+F0h] [xbp-1D0h] BYREF
  size_t v78; // [xsp+F8h] [xbp-1C8h]
  void *v79; // [xsp+100h] [xbp-1C0h]
  char v80[8]; // [xsp+108h] [xbp-1B8h] BYREF
  __int64 v81; // [xsp+110h] [xbp-1B0h] BYREF
  _QWORD v82[2]; // [xsp+118h] [xbp-1A8h] BYREF
  void *v83; // [xsp+128h] [xbp-198h]
  char v84[8]; // [xsp+130h] [xbp-190h] BYREF
  __int64 v85; // [xsp+138h] [xbp-188h] BYREF
  _QWORD v86[2]; // [xsp+140h] [xbp-180h] BYREF
  void *v87; // [xsp+150h] [xbp-170h]
  char v88[8]; // [xsp+158h] [xbp-168h] BYREF
  __int64 v89; // [xsp+160h] [xbp-160h] BYREF
  __int128 v90; // [xsp+168h] [xbp-158h] BYREF
  __int64 v91; // [xsp+178h] [xbp-148h]
  __int128 v92; // [xsp+180h] [xbp-140h] BYREF
  __int64 v93; // [xsp+190h] [xbp-130h]
  _QWORD v94[2]; // [xsp+198h] [xbp-128h] BYREF
  void *v95; // [xsp+1A8h] [xbp-118h]
  char v96[8]; // [xsp+1B0h] [xbp-110h] BYREF
  _QWORD *v97; // [xsp+1B8h] [xbp-108h] BYREF
  _QWORD v98[2]; // [xsp+1C0h] [xbp-100h] BYREF
  void *v99; // [xsp+1D0h] [xbp-F0h]
  char v100[8]; // [xsp+1D8h] [xbp-E8h] BYREF
  __int64 v101; // [xsp+1E0h] [xbp-E0h] BYREF
  _BYTE v102[9]; // [xsp+1E8h] [xbp-D8h] BYREF
  char v103; // [xsp+1F1h] [xbp-CFh]
  __int16 v104; // [xsp+1F2h] [xbp-CEh]
  int v105; // [xsp+1F4h] [xbp-CCh]
  void *v106; // [xsp+1F8h] [xbp-C8h]
  char v107[8]; // [xsp+200h] [xbp-C0h] BYREF
  __int64 v108; // [xsp+208h] [xbp-B8h] BYREF
  char v109[8]; // [xsp+210h] [xbp-B0h] BYREF
  __int64 v110; // [xsp+218h] [xbp-A8h] BYREF
  __int64 v111; // [xsp+220h] [xbp-A0h] BYREF
  __int64 v112; // [xsp+228h] [xbp-98h] BYREF
  __int64 v113; // [xsp+230h] [xbp-90h] BYREF
  __int64 v114; // [xsp+238h] [xbp-88h] BYREF
  __int64 v115; // [xsp+240h] [xbp-80h] BYREF
  __int64 v116; // [xsp+248h] [xbp-78h] BYREF
  __int64 v117; // [xsp+250h] [xbp-70h] BYREF
  __int64 v118[3]; // [xsp+258h] [xbp-68h] BYREF

  v3 = a1 + 56;
  v62 = (a1 + 48);
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (a1 + 48),
    *(a1 + 7));
  *(a1 + 6) = v3;
  *(a1 + 8) = 0;
  *v3 = 0;
  std::string::assign(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13566);
  v5 = a1 + 24;
  std::string::assign(a1 + 3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13566);
  if ( (scFile::isOpen(a2) & 1) != 0 )
  {
    `anonymous namespace'::parseJson(v109, a2);
    v102[0] = 14;
    v103 = 0;
    v104 = 0;
    v105 = 0;
    v106 = 0;
    strcpy(&v102[1], "version");
    if ( v109[0] != 1 )
      goto LABEL_123;
    v6 = *std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
            v110,
            &v111,
            v102);
    if ( !v6 )
      goto LABEL_123;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
      v107,
      (v6 + 56));
    if ( (v102[0] & 1) != 0 )
      ___ZdlPv(v106);
    v98[0] = 6;
    v98[1] = 0;
    v99 = 0;
    *(v98 + 1) = *"sha";
    BYTE3(v98[0]) = str_101_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13570[2];
    if ( v109[0] != 1 )
      goto LABEL_123;
    v7 = *std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
            v110,
            &v112,
            v98);
    if ( !v7 )
      goto LABEL_123;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
      v100,
      (v7 + 56));
    if ( (v98[0] & 1) != 0 )
      ___ZdlPv(v99);
    v94[1] = 0;
    v95 = 0;
    v94[0] = 10;
    *(v94 + 1) = *"files";
    *(v94 + 5) = str_102_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13571[4];
    if ( v109[0] != 1
      || (v8 = *std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
                  v110,
                  &v113,
                  v94)) == 0 )
    {
LABEL_123:
      __abort();
    }
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
      v96,
      (v8 + 56));
    if ( (v94[0] & 1) != 0 )
      ___ZdlPv(v95);
    v9 = v96[0];
    v10 = 0;
    if ( v107[0] && v100[0] && v96[0] )
    {
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
        v107,
        &v92);
      if ( (*v5 & 1) != 0 )
      {
        v11 = v62;
        **(a1 + 5) = 0;
        v12 = a1[24];
        *(a1 + 4) = 0;
        if ( (v12 & 1) != 0 )
        {
          ___ZdlPv(*(a1 + 5));
          *(a1 + 3) = 0;
        }
      }
      else
      {
        v11 = v62;
        *v5 = 0;
      }
      v13 = v92;
      *(a1 + 5) = v93;
      *v5 = v13;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
        v100,
        &v90);
      if ( (*a1 & 1) != 0 )
      {
        **(a1 + 2) = 0;
        v14 = *a1;
        *(a1 + 1) = 0;
        if ( (v14 & 1) != 0 )
        {
          ___ZdlPv(*(a1 + 2));
          *a1 = 0;
        }
      }
      else
      {
        *a1 = 0;
      }
      v15 = v90;
      *(a1 + 2) = v91;
      *a1 = v15;
      v9 = v96[0];
      if ( v96[0] )
      {
        if ( v96[0] == 2 )
        {
          v16 = 0;
          v60 = 0;
          v61 = *v97;
          v59 = v97[1];
          goto LABEL_32;
        }
        if ( v96[0] == 1 )
        {
          v61 = 0;
          v59 = 0;
          v16 = *v97;
          v60 = (v97 + 1);
LABEL_32:
          v63 = 0x8000000000000000LL;
          v17 = 0x8000000000000000LL;
LABEL_35:
          v58 = v17;
          v57 = (a1 + 72);
          while ( 1 )
          {
            if ( v9 == 1 )
            {
              if ( v60 == v16 )
              {
                v9 = 1;
LABEL_120:
                v10 = 1;
                goto LABEL_121;
              }
              v18 = v16 + 56;
            }
            else if ( v9 == 2 )
            {
              v18 = v61;
              if ( v59 == v61 )
              {
                v10 = 1;
                v9 = 2;
                goto LABEL_121;
              }
            }
            else
            {
              if ( v63 == v58 )
                goto LABEL_120;
              if ( !v9 || v63 )
                goto LABEL_123;
              v18 = v96;
            }
            v86[1] = 0;
            v86[0] = 0x656C696608LL;
            v87 = 0;
            if ( *v18 != 1 )
              goto LABEL_123;
            v19 = *std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
                     *(v18 + 1),
                     &v114,
                     v86);
            if ( !v19 )
              goto LABEL_123;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
              v88,
              (v19 + 56));
            if ( (v86[0] & 1) != 0 )
              ___ZdlPv(v87);
            v82[1] = 0;
            v83 = 0;
            v82[0] = 6;
            BYTE3(v82[0]) = str_101_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13570[2];
            *(v82 + 1) = *"sha";
            if ( *v18 != 1 )
              goto LABEL_123;
            v20 = *std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
                     *(v18 + 1),
                     &v115,
                     v82);
            if ( !v20 )
              goto LABEL_123;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
              v84,
              (v20 + 56));
            if ( (v82[0] & 1) != 0 )
              ___ZdlPv(v83);
            v21 = *v18;
            if ( v21 == 1 )
            {
              v23 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
                      *(v18 + 1),
                      &`anonymous namespace'::FINGERPRINT_ATTRIBUTE_DEFER);
              v21 = *v18;
              v24 = 0x8000000000000000LL;
              if ( v21 == 1 )
              {
                if ( v23 == *(v18 + 1) + 8LL )
                  goto LABEL_90;
                goto LABEL_62;
              }
            }
            else
            {
              if ( v21 == 2 )
              {
                v22 = *(*(v18 + 1) + 8LL);
                goto LABEL_61;
              }
              v24 = 1;
            }
            if ( v21 == 2 )
            {
              v22 = 0;
LABEL_61:
              if ( *(*(v18 + 1) + 8LL) == v22 )
                goto LABEL_90;
              goto LABEL_62;
            }
            if ( v24 == 1 )
            {
LABEL_90:
              v80[0] = 0;
              v81 = 0;
              if ( !v88[0] )
                goto LABEL_108;
              goto LABEL_76;
            }
LABEL_62:
            v25 = `anonymous namespace'::FINGERPRINT_ATTRIBUTE_DEFER;
            v77 = 0;
            v78 = 0;
            v79 = 0;
            v26 = __strlen(`anonymous namespace'::FINGERPRINT_ATTRIBUTE_DEFER);
            if ( v26 >= 0xFFFFFFFFFFFFFFF0LL )
              goto LABEL_123;
            v27 = v26;
            if ( v26 >= 0x17 )
            {
              v11 = v62;
              v28 = ___Znwm((v26 + 16) & 0xFFFFFFFFFFFFFFF0LL);
              v77 = (v27 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
              v78 = v27;
              v79 = v28;
            }
            else
            {
              v28 = &v77 + 1;
              LOBYTE(v77) = 2 * v26;
              if ( !v26 )
                goto LABEL_71;
            }
            __memcpy(v28, v25, v27);
LABEL_71:
            v28[v27] = 0;
            if ( *v18 != 1 )
              goto LABEL_123;
            v29 = *std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
                     *(v18 + 1),
                     &v116,
                     &v77);
            if ( !v29 )
              goto LABEL_123;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
              v80,
              (v29 + 56));
            if ( (v77 & 1) != 0 )
              ___ZdlPv(v79);
            if ( !v88[0] )
              goto LABEL_108;
LABEL_76:
            if ( !v84[0] )
              goto LABEL_108;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
              v88,
              &v71);
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
              v84,
              &v69);
            v30 = v71;
            v31 = v72;
            v32 = v70;
            v71 = 0u;
            v72 = 0;
            v70 = 0;
            v73 = v30;
            v74 = v31;
            v75 = v69;
            v76 = v32;
            v69 = 0u;
            v33 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__find_equal<std::string>(
                    v11,
                    &v117,
                    &v73);
            if ( *v33 )
            {
              if ( (v75 & 1) == 0 )
                goto LABEL_79;
            }
            else
            {
              v37 = v33;
              v38 = ___Znwm(0x50u);
              v39 = v74;
              v40 = v73;
              v73 = 0u;
              v74 = 0;
              *(v38 + 48) = v39;
              v41 = v117;
              *(v38 + 32) = v40;
              v42 = v75;
              *v38 = 0;
              *(v38 + 8) = 0;
              *(v38 + 16) = v41;
              v43 = v76;
              v76 = 0;
              v75 = 0u;
              *(v38 + 56) = v42;
              *(v38 + 72) = v43;
              *v37 = v38;
              v44 = **v11;
              if ( v44 )
              {
                *v11 = v44;
                v45 = *v37;
              }
              else
              {
                v45 = v38;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 7), v45);
              ++*(a1 + 8);
              if ( (v75 & 1) == 0 )
              {
LABEL_79:
                if ( (v73 & 1) == 0 )
                  goto LABEL_80;
                goto LABEL_98;
              }
            }
            ___ZdlPv(v76);
            if ( (v73 & 1) == 0 )
            {
LABEL_80:
              if ( (v69 & 1) == 0 )
                goto LABEL_81;
              goto LABEL_99;
            }
LABEL_98:
            ___ZdlPv(v74);
            if ( (v69 & 1) == 0 )
            {
LABEL_81:
              if ( (v71 & 1) == 0 )
                goto LABEL_82;
              goto LABEL_100;
            }
LABEL_99:
            ___ZdlPv(v70);
            if ( (v71 & 1) == 0 )
            {
LABEL_82:
              v34 = v80[0];
              if ( !v80[0] )
                goto LABEL_109;
              goto LABEL_83;
            }
LABEL_100:
            ___ZdlPv(v72);
            v34 = v80[0];
            if ( !v80[0] )
              goto LABEL_109;
LABEL_83:
            if ( v34 != 4 )
              goto LABEL_123;
            if ( v81 )
            {
              nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
                v88,
                &v64);
              v35 = v64;
              v67 = v65;
              v64 = 0u;
              v65 = 0;
              v66 = v35;
              v68 = 1;
              v36 = std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,bool>>>::__find_equal<std::string>(
                      v57,
                      v118,
                      &v66);
              if ( *v36 )
              {
                if ( (v66 & 1) == 0 )
                  goto LABEL_87;
LABEL_106:
                ___ZdlPv(v67);
                if ( (v64 & 1) != 0 )
                  goto LABEL_107;
              }
              else
              {
                v46 = v36;
                v47 = ___Znwm(0x40u);
                v48 = v67;
                v49 = v66;
                *(&v66 + 1) = 0;
                v67 = 0;
                *(v47 + 48) = v48;
                LOBYTE(v48) = v68;
                *&v66 = 0;
                *v47 = 0;
                *(v47 + 8) = 0;
                *(v47 + 32) = v49;
                *(v47 + 56) = v48;
                *(v47 + 16) = v118[0];
                *v46 = v47;
                v50 = **v57;
                if ( v50 )
                {
                  *v57 = v50;
                  v51 = *v46;
                }
                else
                {
                  v51 = v47;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 10), v51);
                ++*(a1 + 11);
                if ( (v66 & 1) != 0 )
                  goto LABEL_106;
LABEL_87:
                if ( (v64 & 1) != 0 )
LABEL_107:
                  ___ZdlPv(v65);
              }
LABEL_108:
              LOBYTE(v34) = v80[0];
              goto LABEL_109;
            }
            LOBYTE(v34) = 4;
LABEL_109:
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
              &v81,
              v34);
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
              &v85,
              v84[0]);
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
              &v89,
              v88[0]);
            v9 = v96[0];
            if ( v96[0] == 1 )
            {
              v52 = *(v16 + 1);
              if ( v52 )
              {
                do
                {
                  v16 = v52;
                  v52 = *v52;
                }
                while ( v52 );
              }
              else
              {
                v53 = (v16 + 16);
                if ( **(v16 + 2) == v16 )
                {
                  v16 = *(v16 + 2);
                }
                else
                {
                  do
                  {
                    v54 = *v53;
                    v55 = *(*v53 + 16LL);
                    v53 = *v53 + 16LL;
                    v16 = v55;
                  }
                  while ( *v55 != v54 );
                }
              }
            }
            else if ( v96[0] == 2 )
            {
              v61 += 16;
            }
            else
            {
              ++v63;
            }
          }
        }
        v16 = 0;
        v60 = 0;
        v61 = 0;
        v63 = 0;
        v59 = 0;
      }
      else
      {
        v16 = 0;
        v60 = 0;
        v61 = 0;
        v59 = 0;
        v63 = 1;
      }
      v17 = 1;
      goto LABEL_35;
    }
LABEL_121:
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v97,
      v9);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v101,
      v100[0]);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v108,
      v107[0]);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v110,
      v109[0]);
  }
  else
  {
    return 0;
  }
  return v10;
}
// 25E7E0: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// DAAB80: using guessed type char *`anonymous namespace'::FINGERPRINT_ATTRIBUTE_DEFER;

//----- (0000000000278B24) ----------------------------------------------------
_QWORD *__fastcall scFSFingerprint::reset(_QWORD *a1)
{
  _QWORD *v1; // x20

  v1 = a1 + 7;
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (a1 + 6),
    a1[7]);
  a1[6] = v1;
  *v1 = 0;
  a1[8] = 0;
  std::string::assign(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13566);
  return std::string::assign(a1 + 3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13566);
}

//----- (0000000000604568) ----------------------------------------------------
void __usercall scFSFingerprint::getFileHash(char *a1@<X1>, __int64 a2@<X0>, size_t *a3@<X8>)
{
  size_t v6; // x0
  size_t v7; // x22
  char *v8; // x23
  unsigned __int64 v9; // x24
  __int64 v10; // x21
  __int128 v11; // q0
  size_t v12; // x20
  const void *v13; // x21
  void *v14; // x19
  void *v15; // x0
  __int64 v16; // [xsp+8h] [xbp-48h] BYREF
  size_t v17; // [xsp+10h] [xbp-40h]
  void *v18; // [xsp+18h] [xbp-38h]

  v17 = 0;
  v18 = 0;
  v16 = 0;
  v6 = __strlen(a1);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_20;
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v9);
    v16 = v9 | 1;
    v17 = v7;
    v18 = v8;
    goto LABEL_6;
  }
  v8 = &v16 + 1;
  LOBYTE(v16) = 2 * v6;
  if ( v6 )
LABEL_6:
    __memcpy(v8, a1, v7);
  v8[v7] = 0;
  v10 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
          a2 + 48,
          &v16);
  if ( (v16 & 1) != 0 )
    ___ZdlPv(v18);
  if ( a2 + 56 == v10 )
  {
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
    return;
  }
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  if ( (*(v10 + 56) & 1) == 0 )
  {
    v11 = *(v10 + 56);
    a3[2] = *(v10 + 72);
    *a3 = v11;
    return;
  }
  v12 = *(v10 + 64);
  if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_20:
    __abort();
  v13 = *(v10 + 72);
  if ( v12 >= 0x17 )
  {
    v15 = ___Znwm((v12 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    a3[1] = v12;
    a3[2] = v15;
    *a3 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v14 = v15;
  }
  else
  {
    *a3 = 2 * v12;
    v14 = a3 + 1;
    if ( !v12 )
      goto LABEL_19;
  }
  __memcpy(v14, v13, v12);
LABEL_19:
  *(v14 + v12) = 0;
}

//----- (0000000000964840) ----------------------------------------------------
bool __fastcall scFSFingerprint::hasFile(__int64 a1, char *a2)
{
  size_t v4; // x0
  size_t v5; // x21
  char *v6; // x22
  unsigned __int64 v7; // x23
  __int64 v8; // x20
  __int64 v9; // x19
  __int64 v11; // [xsp+8h] [xbp-48h] BYREF
  size_t v12; // [xsp+10h] [xbp-40h]
  void *v13; // [xsp+18h] [xbp-38h]

  v11 = 0;
  v12 = 0;
  v4 = __strlen(a2);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v7);
    v11 = v7 | 1;
    v12 = v5;
    v13 = v6;
    goto LABEL_6;
  }
  v6 = &v11 + 1;
  LOBYTE(v11) = 2 * v4;
  if ( v4 )
LABEL_6:
    __memcpy(v6, a2, v5);
  v6[v5] = 0;
  v8 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
         a1 + 48,
         &v11);
  v9 = a1 + 56;
  if ( (v11 & 1) != 0 )
    ___ZdlPv(v13);
  return v9 != v8;
}
