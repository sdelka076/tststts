//
// Group: nlohmanndetailparsernlohmannbasic_jsonstdmapstdvectorstdstringboollongunsignedlo
// Total functions: 4
//

//----- (00000000009CE690) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::sax_parse_internal<nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int128 *v6; // x22
  __int64 v7; // x21
  unsigned __int8 *v8; // x1
  unsigned __int64 v9; // x8
  int v10; // w0
  unsigned __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  int v14; // w0
  __int64 v15; // x25
  int v16; // w0
  unsigned __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  int v20; // w0
  unsigned __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  int v24; // w0
  unsigned __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  int v28; // w0
  unsigned __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  unsigned __int64 v32; // x8
  unsigned __int64 v33; // x1
  unsigned __int64 v34; // x8
  unsigned __int64 v35; // x1
  unsigned int v36; // w19
  void *v37; // x0
  __int64 v39; // x8
  __int128 v40; // q0
  int v41; // w8
  __int64 v42; // x8
  __int128 v43; // q0
  int v44; // w8
  void *v45; // x0
  __int64 v46; // x8
  __int128 v47; // q0
  int v48; // w8
  __int64 v49; // x8
  __int128 v50; // q0
  int v51; // w8
  __int64 v52; // x8
  __int128 v53; // q0
  int v54; // w8
  __int128 v55; // q0
  int v56; // w8
  unsigned __int64 v57; // x1
  __int64 v58; // x2
  __int64 v59; // x3
  _QWORD *v60; // x0
  void *v61; // x8
  _QWORD *v62; // x0
  void *v63; // x8
  int v64; // w8
  __int64 v65; // x8
  __int128 v66; // q0
  int v67; // w8
  __int128 v68; // q0
  int v69; // w8
  unsigned __int8 v70; // [xsp+0h] [xbp-5A0h] BYREF
  char v71[7]; // [xsp+1h] [xbp-59Fh] BYREF
  __int64 v72; // [xsp+8h] [xbp-598h]
  void *v73; // [xsp+10h] [xbp-590h]
  unsigned __int8 v74[16]; // [xsp+18h] [xbp-588h] BYREF
  void *v75; // [xsp+28h] [xbp-578h]
  __int128 v76; // [xsp+30h] [xbp-570h] BYREF
  __int64 v77; // [xsp+40h] [xbp-560h]
  void (__fastcall **v78)(nlohmann::detail::exception *__hidden); // [xsp+50h] [xbp-550h] BYREF
  int v79; // [xsp+58h] [xbp-548h]
  __int64 v80; // [xsp+60h] [xbp-540h] BYREF
  void *v81[3]; // [xsp+78h] [xbp-528h] BYREF
  void *v82[3]; // [xsp+90h] [xbp-510h] BYREF
  unsigned __int8 v83[16]; // [xsp+A8h] [xbp-4F8h] BYREF
  void *v84; // [xsp+B8h] [xbp-4E8h]
  __int128 v85; // [xsp+C0h] [xbp-4E0h] BYREF
  __int64 v86; // [xsp+D0h] [xbp-4D0h]
  void (__fastcall **v87)(nlohmann::detail::exception *__hidden); // [xsp+E0h] [xbp-4C0h] BYREF
  int v88; // [xsp+E8h] [xbp-4B8h]
  __int64 v89; // [xsp+F0h] [xbp-4B0h] BYREF
  _QWORD v90[3]; // [xsp+108h] [xbp-498h] BYREF
  _DWORD v91[4]; // [xsp+120h] [xbp-480h] BYREF
  void *v92; // [xsp+130h] [xbp-470h]
  unsigned __int8 v93[16]; // [xsp+138h] [xbp-468h] BYREF
  void *v94; // [xsp+148h] [xbp-458h]
  __int128 v95; // [xsp+150h] [xbp-450h] BYREF
  __int64 v96; // [xsp+160h] [xbp-440h]
  void (__fastcall **v97)(nlohmann::detail::exception *__hidden); // [xsp+170h] [xbp-430h] BYREF
  int v98; // [xsp+178h] [xbp-428h]
  __int64 v99; // [xsp+180h] [xbp-420h] BYREF
  _QWORD v100[3]; // [xsp+198h] [xbp-408h] BYREF
  _QWORD v101[2]; // [xsp+1B0h] [xbp-3F0h] BYREF
  void *v102; // [xsp+1C0h] [xbp-3E0h]
  unsigned __int8 v103[10]; // [xsp+1C8h] [xbp-3D8h] BYREF
  void *v104; // [xsp+1D8h] [xbp-3C8h]
  __int128 v105; // [xsp+1E0h] [xbp-3C0h] BYREF
  __int64 v106; // [xsp+1F0h] [xbp-3B0h]
  void (__fastcall **v107)(nlohmann::detail::exception *__hidden); // [xsp+200h] [xbp-3A0h] BYREF
  int v108; // [xsp+208h] [xbp-398h]
  __int64 v109; // [xsp+210h] [xbp-390h] BYREF
  _QWORD v110[3]; // [xsp+228h] [xbp-378h] BYREF
  _QWORD v111[2]; // [xsp+240h] [xbp-360h] BYREF
  void *v112; // [xsp+250h] [xbp-350h]
  unsigned __int8 v113[16]; // [xsp+258h] [xbp-348h] BYREF
  void *v114; // [xsp+268h] [xbp-338h]
  __int128 v115; // [xsp+270h] [xbp-330h] BYREF
  __int64 v116; // [xsp+280h] [xbp-320h]
  void (__fastcall **v117)(nlohmann::detail::exception *__hidden); // [xsp+290h] [xbp-310h] BYREF
  int v118; // [xsp+298h] [xbp-308h]
  __int64 v119; // [xsp+2A0h] [xbp-300h] BYREF
  _QWORD v120[3]; // [xsp+2B8h] [xbp-2E8h] BYREF
  _QWORD v121[2]; // [xsp+2D0h] [xbp-2D0h] BYREF
  void *v122; // [xsp+2E0h] [xbp-2C0h]
  unsigned __int8 v123[16]; // [xsp+2E8h] [xbp-2B8h] BYREF
  void *v124; // [xsp+2F8h] [xbp-2A8h]
  __int128 v125; // [xsp+300h] [xbp-2A0h] BYREF
  __int64 v126; // [xsp+310h] [xbp-290h]
  void (__fastcall **v127)(nlohmann::detail::exception *__hidden); // [xsp+318h] [xbp-288h] BYREF
  int v128; // [xsp+320h] [xbp-280h]
  __int64 v129; // [xsp+328h] [xbp-278h] BYREF
  _QWORD v130[3]; // [xsp+340h] [xbp-260h] BYREF
  void *v131[3]; // [xsp+358h] [xbp-248h] BYREF
  __int128 v132; // [xsp+370h] [xbp-230h] BYREF
  void *v133; // [xsp+380h] [xbp-220h]
  __int128 v134; // [xsp+390h] [xbp-210h] BYREF
  void *v135; // [xsp+3A0h] [xbp-200h]
  void (__fastcall **v136)(nlohmann::detail::exception *__hidden); // [xsp+3A8h] [xbp-1F8h] BYREF
  int v137; // [xsp+3B0h] [xbp-1F0h]
  __int64 v138; // [xsp+3B8h] [xbp-1E8h] BYREF
  _QWORD v139[3]; // [xsp+3C8h] [xbp-1D8h] BYREF
  void *v140[3]; // [xsp+3E0h] [xbp-1C0h] BYREF
  unsigned __int8 v141[16]; // [xsp+3F8h] [xbp-1A8h] BYREF
  void *v142; // [xsp+408h] [xbp-198h]
  __int128 v143; // [xsp+410h] [xbp-190h] BYREF
  __int64 v144; // [xsp+420h] [xbp-180h]
  void (__fastcall **v145)(nlohmann::detail::exception *__hidden); // [xsp+430h] [xbp-170h] BYREF
  int v146; // [xsp+438h] [xbp-168h]
  __int64 v147; // [xsp+440h] [xbp-160h] BYREF
  _QWORD v148[3]; // [xsp+458h] [xbp-148h] BYREF
  _DWORD v149[4]; // [xsp+470h] [xbp-130h] BYREF
  void *v150; // [xsp+480h] [xbp-120h]
  unsigned __int8 v151[16]; // [xsp+488h] [xbp-118h] BYREF
  void *v152; // [xsp+498h] [xbp-108h]
  __int128 v153; // [xsp+4A0h] [xbp-100h] BYREF
  __int64 v154; // [xsp+4B0h] [xbp-F0h]
  void (__fastcall **v155)(nlohmann::detail::exception *__hidden); // [xsp+4B8h] [xbp-E8h] BYREF
  int v156; // [xsp+4C0h] [xbp-E0h]
  __int64 v157; // [xsp+4C8h] [xbp-D8h] BYREF
  _QWORD v158[3]; // [xsp+4E0h] [xbp-C0h] BYREF
  char *v159; // [xsp+4F8h] [xbp-A8h] BYREF
  unsigned __int64 v160; // [xsp+500h] [xbp-A0h]
  __int64 v161; // [xsp+508h] [xbp-98h]
  __int64 v162; // [xsp+510h] [xbp-90h] BYREF
  char v163; // [xsp+51Ch] [xbp-84h] BYREF
  __int64 v164; // [xsp+520h] [xbp-80h] BYREF
  char v165; // [xsp+52Ch] [xbp-74h] BYREF
  __int64 v166; // [xsp+530h] [xbp-70h] BYREF
  __int64 v167[3]; // [xsp+538h] [xbp-68h] BYREF

  v6 = (a1 + 128);
  v7 = a1 + 56;
  v160 = 0;
  v161 = 0;
  v159 = 0;
LABEL_2:
  while ( 2 )
  {
    switch ( *(a1 + 48) )
    {
      case 1:
        v165 = 1;
        v8 = &v165;
        goto LABEL_13;
      case 2:
        v8 = &v163;
        v163 = 0;
LABEL_13:
        nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<bool &>(
          a2,
          v8,
          0);
        v9 = v160;
        if ( !v160 )
          goto LABEL_63;
        goto LABEL_28;
      case 3:
        v164 = 0;
        nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<decltype(nullptr)>(
          a2,
          &v164,
          0);
        v9 = v160;
        if ( !v160 )
          goto LABEL_63;
        goto LABEL_28;
      case 4:
        nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<std::string&>(
          a2,
          v6,
          0);
        v9 = v160;
        if ( !v160 )
          goto LABEL_63;
        goto LABEL_28;
      case 5:
        v167[0] = *(a1 + 168);
        nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<unsigned long &>(
          a2,
          v167,
          0);
        v9 = v160;
        if ( !v160 )
          goto LABEL_63;
        goto LABEL_28;
      case 6:
        v166 = *(a1 + 160);
        nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<long &>(
          a2,
          &v166,
          0);
        v9 = v160;
        if ( !v160 )
          goto LABEL_63;
        goto LABEL_28;
      case 7:
        if ( fabs(*(a1 + 176)) != INFINITY )
        {
          v162 = *(a1 + 176);
          nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<double &>(
            a2,
            &v162,
            0);
          v9 = v160;
          if ( v160 )
            goto LABEL_28;
LABEL_63:
          v36 = 1;
          v37 = v159;
          if ( !v159 )
            return v36;
          goto LABEL_64;
        }
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v7,
          a2,
          a3,
          a4,
          v139);
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v7,
          v57,
          v58,
          v59,
          v131);
        v60 = std::string::insert(v131, 0, "number overflow parsing '", 0x19u);
        v61 = v60[2];
        v132 = *v60;
        v133 = v61;
        *v60 = 0;
        v60[1] = 0;
        v60[2] = 0;
        v62 = std::string::append(&v132, "'", 1u);
        v63 = v62[2];
        v134 = *v62;
        v135 = v63;
        *v62 = 0;
        v62[1] = 0;
        v62[2] = 0;
        nlohmann::detail::out_of_range::create(406, &v134, &v136);
        v64 = *(a2 + 144);
        *(a2 + 88) = 1;
        if ( v64 )
        {
          switch ( ~(100 * (v137 / 100 / 100)) + v137 / 100 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
              goto LABEL_147;
            default:
              break;
          }
        }
        v136 = off_D7D768;
        ___ZNSt13runtime_errorD1Ev(&v138);
        ___ZNSt9exceptionD2Ev(&v136);
        if ( (v134 & 1) != 0 )
        {
          ___ZdlPv(v135);
          if ( (v132 & 1) == 0 )
          {
LABEL_114:
            if ( (v131[0] & 1) == 0 )
              goto LABEL_115;
            goto LABEL_125;
          }
        }
        else if ( (v132 & 1) == 0 )
        {
          goto LABEL_114;
        }
        ___ZdlPv(v133);
        if ( (v131[0] & 1) == 0 )
        {
LABEL_115:
          if ( (v139[0] & 1) == 0 )
            goto LABEL_99;
LABEL_126:
          v45 = v139[2];
          goto LABEL_98;
        }
LABEL_125:
        ___ZdlPv(v131[2]);
        if ( (v139[0] & 1) == 0 )
          goto LABEL_99;
        goto LABEL_126;
      case 8:
        if ( (nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::start_array(
                a2,
                0xFFFFFFFFFFFFFFFFLL)
            & 1) == 0 )
          goto LABEL_99;
        v14 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
        *(a1 + 48) = v14;
        if ( v14 != 10 )
        {
          v34 = v160;
          if ( v160 == v161 << 6 )
          {
            if ( (v160 + 1) < 0 )
LABEL_147:
              __abort();
            if ( v160 > 0x3FFFFFFFFFFFFFFELL )
            {
              v35 = 0x7FFFFFFFFFFFFFFFLL;
            }
            else if ( v161 << 7 >= ((v160 + 64) & 0xFFFFFFFFFFFFFFC0LL) )
            {
              v35 = v161 << 7;
            }
            else
            {
              v35 = (v160 + 64) & 0xFFFFFFFFFFFFFFC0LL;
            }
            std::vector<bool>::reserve(&v159, v35);
            v34 = v160;
          }
          v160 = v34 + 1;
          *&v159[(v34 >> 3) & 0x1FFFFFFFFFFFFFF8LL] |= 1LL << v34;
          continue;
        }
        if ( (nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::end_array(a2)
            & 1) == 0 )
          goto LABEL_99;
LABEL_25:
        v9 = v160;
        if ( !v160 )
          goto LABEL_63;
LABEL_28:
        while ( 2 )
        {
          v15 = *&v159[((v9 - 1) >> 3) & 0x1FFFFFFFFFFFFFF8LL] & (1LL << (v9 - 1));
          v16 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
          *(a1 + 48) = v16;
          if ( !v15 )
          {
            if ( v16 != 13 )
            {
              if ( v16 != 11 )
              {
                nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
                  v7,
                  v17,
                  v18,
                  v19,
                  v81);
                v49 = *(a1 + 96);
                v50 = *(a1 + 80);
                v70 = 12;
                v77 = v49;
                v72 = 0;
                v73 = 0;
                v76 = v50;
                strcpy(v71, "object");
                nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
                  a1,
                  11,
                  &v70,
                  v74);
                nlohmann::detail::parse_error::create(101, &v76, v74, &v78);
                v51 = *(a2 + 144);
                *(a2 + 88) = 1;
                if ( v51 )
                {
                  switch ( ~(100 * (v79 / 100 / 100)) + v79 / 100 )
                  {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                      goto LABEL_147;
                    default:
                      break;
                  }
                }
                v78 = off_D7D768;
                ___ZNSt13runtime_errorD1Ev(&v80);
                ___ZNSt9exceptionD2Ev(&v78);
                if ( (v74[0] & 1) != 0 )
                {
                  ___ZdlPv(v75);
                  if ( (v70 & 1) == 0 )
                    goto LABEL_90;
                }
                else if ( (v70 & 1) == 0 )
                {
LABEL_90:
                  if ( (v81[0] & 1) == 0 )
                    goto LABEL_99;
                  goto LABEL_97;
                }
                ___ZdlPv(v73);
                if ( (v81[0] & 1) == 0 )
                  goto LABEL_99;
LABEL_97:
                v45 = v81[2];
                goto LABEL_98;
              }
              if ( (nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::end_object(a2)
                  & 1) == 0 )
                goto LABEL_99;
LABEL_27:
              v9 = v160 - 1;
              v160 = v9;
              if ( !v9 )
                goto LABEL_63;
              continue;
            }
            v20 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
            *(a1 + 48) = v20;
            if ( v20 != 4 )
            {
              nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
                v7,
                v21,
                v22,
                v23,
                v100);
              v52 = *(a1 + 96);
              v53 = *(a1 + 80);
              v91[3] = 0;
              LOBYTE(v91[0]) = 20;
              v96 = v52;
              v92 = 0;
              v95 = v53;
              strcpy(v91 + 1, "object key");
              nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
                a1,
                4,
                v91,
                v93);
              nlohmann::detail::parse_error::create(101, &v95, v93, &v97);
              v54 = *(a2 + 144);
              *(a2 + 88) = 1;
              if ( v54 )
              {
                switch ( ~(100 * (v98 / 100 / 100)) + v98 / 100 )
                {
                  case 0:
                  case 1:
                  case 2:
                  case 3:
                  case 4:
                    goto LABEL_147;
                  default:
                    break;
                }
              }
              v97 = off_D7D768;
              ___ZNSt13runtime_errorD1Ev(&v99);
              ___ZNSt9exceptionD2Ev(&v97);
              if ( (v93[0] & 1) != 0 )
              {
                ___ZdlPv(v94);
                if ( (v91[0] & 1) == 0 )
                  goto LABEL_104;
              }
              else if ( (v91[0] & 1) == 0 )
              {
LABEL_104:
                if ( (v100[0] & 1) == 0 )
                  goto LABEL_99;
LABEL_119:
                v45 = v100[2];
                goto LABEL_98;
              }
              ___ZdlPv(v92);
              if ( (v100[0] & 1) == 0 )
                goto LABEL_99;
              goto LABEL_119;
            }
            if ( (nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::key(
                    a2,
                    v6)
                & 1) == 0 )
              goto LABEL_99;
            v24 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
            *(a1 + 48) = v24;
            if ( v24 != 12 )
            {
              nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
                v7,
                v25,
                v26,
                v27,
                v90);
              v55 = *(a1 + 80);
              v86 = *(a1 + 96);
              BYTE1(v82[2]) = 0;
              WORD1(v82[2]) = 0;
              HIDWORD(v82[2]) = 0;
              strcpy(v82, " object separato");
              v85 = v55;
              nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
                a1,
                12,
                v82,
                v83);
              nlohmann::detail::parse_error::create(101, &v85, v83, &v87);
              v56 = *(a2 + 144);
              *(a2 + 88) = 1;
              if ( v56 )
              {
                switch ( ~(100 * (v88 / 100 / 100)) + v88 / 100 )
                {
                  case 0:
                  case 1:
                  case 2:
                  case 3:
                  case 4:
                    goto LABEL_147;
                  default:
                    break;
                }
              }
              v87 = off_D7D768;
              ___ZNSt13runtime_errorD1Ev(&v89);
              ___ZNSt9exceptionD2Ev(&v87);
              if ( (v83[0] & 1) != 0 )
              {
                ___ZdlPv(v84);
                if ( (v82[0] & 1) == 0 )
                  goto LABEL_109;
              }
              else if ( (v82[0] & 1) == 0 )
              {
LABEL_109:
                if ( (v90[0] & 1) == 0 )
                  goto LABEL_99;
LABEL_122:
                v45 = v90[2];
                goto LABEL_98;
              }
              ___ZdlPv(v82[2]);
              if ( (v90[0] & 1) == 0 )
                goto LABEL_99;
              goto LABEL_122;
            }
LABEL_62:
            *(a1 + 48) = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
            goto LABEL_2;
          }
          break;
        }
        if ( v16 == 13 )
          goto LABEL_62;
        if ( v16 == 10 )
        {
          if ( (nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::end_array(a2)
              & 1) == 0 )
            goto LABEL_99;
          goto LABEL_27;
        }
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v7,
          v17,
          v18,
          v19,
          v110);
        v46 = *(a1 + 96);
        v47 = *(a1 + 80);
        v101[1] = 0;
        v101[0] = 10;
        v106 = v46;
        v102 = 0;
        *(v101 + 1) = *"array";
        v105 = v47;
        *(v101 + 5) = str_186_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13423[4];
        nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
          a1,
          10,
          v101,
          v103);
        nlohmann::detail::parse_error::create(101, &v105, v103, &v107);
        v48 = *(a2 + 144);
        *(a2 + 88) = 1;
        if ( v48 )
        {
          switch ( ~(100 * (v108 / 100 / 100)) + v108 / 100 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
              goto LABEL_147;
            default:
              break;
          }
        }
        v107 = off_D7D768;
        ___ZNSt13runtime_errorD1Ev(&v109);
        ___ZNSt9exceptionD2Ev(&v107);
        if ( (v103[0] & 1) != 0 )
        {
          ___ZdlPv(v104);
          if ( (v101[0] & 1) != 0 )
            goto LABEL_93;
LABEL_85:
          if ( (v110[0] & 1) == 0 )
            goto LABEL_99;
LABEL_94:
          v45 = v110[2];
          goto LABEL_98;
        }
        if ( (v101[0] & 1) == 0 )
          goto LABEL_85;
LABEL_93:
        ___ZdlPv(v102);
        if ( (v110[0] & 1) != 0 )
          goto LABEL_94;
LABEL_99:
        v36 = 0;
        v37 = v159;
        if ( v159 )
LABEL_64:
          ___ZdlPv(v37);
        return v36;
      case 9:
        if ( (nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::start_object(
                a2,
                0xFFFFFFFFFFFFFFFFLL)
            & 1) == 0 )
          goto LABEL_99;
        v10 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
        *(a1 + 48) = v10;
        if ( v10 != 11 )
        {
          if ( v10 == 4 )
          {
            if ( (nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::key(
                    a2,
                    v6)
                & 1) == 0 )
              goto LABEL_99;
            v28 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
            *(a1 + 48) = v28;
            if ( v28 != 12 )
            {
              nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
                v7,
                v29,
                v30,
                v31,
                v148);
              v68 = *(a1 + 80);
              v144 = *(a1 + 96);
              BYTE1(v140[2]) = 0;
              WORD1(v140[2]) = 0;
              HIDWORD(v140[2]) = 0;
              strcpy(v140, " object separato");
              v143 = v68;
              nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
                a1,
                12,
                v140,
                v141);
              nlohmann::detail::parse_error::create(101, &v143, v141, &v145);
              v69 = *(a2 + 144);
              *(a2 + 88) = 1;
              if ( v69 )
              {
                switch ( ~(100 * (v146 / 100 / 100)) + v146 / 100 )
                {
                  case 0:
                  case 1:
                  case 2:
                  case 3:
                  case 4:
                    goto LABEL_147;
                  default:
                    break;
                }
              }
              v145 = off_D7D768;
              ___ZNSt13runtime_errorD1Ev(&v147);
              ___ZNSt9exceptionD2Ev(&v145);
              if ( (v141[0] & 1) != 0 )
              {
                ___ZdlPv(v142);
                if ( (v140[0] & 1) == 0 )
                  goto LABEL_135;
              }
              else if ( (v140[0] & 1) == 0 )
              {
LABEL_135:
                if ( (v148[0] & 1) == 0 )
                  goto LABEL_99;
                goto LABEL_142;
              }
              ___ZdlPv(v140[2]);
              if ( (v148[0] & 1) == 0 )
                goto LABEL_99;
LABEL_142:
              v45 = v148[2];
LABEL_98:
              ___ZdlPv(v45);
              goto LABEL_99;
            }
            v32 = v160;
            if ( v160 == v161 << 6 )
            {
              if ( (v160 + 1) < 0 )
                goto LABEL_147;
              if ( v160 > 0x3FFFFFFFFFFFFFFELL )
              {
                v33 = 0x7FFFFFFFFFFFFFFFLL;
              }
              else if ( v161 << 7 >= ((v160 + 64) & 0xFFFFFFFFFFFFFFC0LL) )
              {
                v33 = v161 << 7;
              }
              else
              {
                v33 = (v160 + 64) & 0xFFFFFFFFFFFFFFC0LL;
              }
              std::vector<bool>::reserve(&v159, v33);
              v32 = v160;
            }
            v160 = v32 + 1;
            *&v159[(v32 >> 3) & 0x1FFFFFFFFFFFFFF8LL] &= ~(1LL << v32);
            goto LABEL_62;
          }
          nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
            v7,
            v11,
            v12,
            v13,
            v158);
          v65 = *(a1 + 96);
          v66 = *(a1 + 80);
          LOBYTE(v149[0]) = 20;
          v154 = v65;
          v150 = 0;
          v149[3] = 0;
          v153 = v66;
          strcpy(v149 + 1, "object key");
          nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
            a1,
            4,
            v149,
            v151);
          nlohmann::detail::parse_error::create(101, &v153, v151, &v155);
          v67 = *(a2 + 144);
          *(a2 + 88) = 1;
          if ( v67 )
          {
            switch ( ~(100 * (v156 / 100 / 100)) + v156 / 100 )
            {
              case 0:
              case 1:
              case 2:
              case 3:
              case 4:
                goto LABEL_147;
              default:
                break;
            }
          }
          v155 = off_D7D768;
          ___ZNSt13runtime_errorD1Ev(&v157);
          ___ZNSt9exceptionD2Ev(&v155);
          if ( (v151[0] & 1) != 0 )
          {
            ___ZdlPv(v152);
            if ( (v149[0] & 1) == 0 )
              goto LABEL_130;
          }
          else if ( (v149[0] & 1) == 0 )
          {
LABEL_130:
            if ( (v158[0] & 1) == 0 )
              goto LABEL_99;
LABEL_139:
            v45 = v158[2];
            goto LABEL_98;
          }
          ___ZdlPv(v150);
          if ( (v158[0] & 1) == 0 )
            goto LABEL_99;
          goto LABEL_139;
        }
        if ( (nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::end_object(a2)
            & 1) == 0 )
          goto LABEL_99;
        goto LABEL_25;
      case 0xE:
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v7,
          a2,
          a3,
          a4,
          v130);
        v39 = *(a1 + 96);
        v40 = *(a1 + 80);
        v121[0] = 10;
        v126 = v39;
        v122 = 0;
        v121[1] = 0;
        *(v121 + 1) = *"value";
        v125 = v40;
        *(v121 + 5) = str_181_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13418[4];
        nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
          a1,
          0,
          v121,
          v123);
        nlohmann::detail::parse_error::create(101, &v125, v123, &v127);
        v41 = *(a2 + 144);
        *(a2 + 88) = 1;
        if ( v41 )
        {
          switch ( ~(100 * (v128 / 100 / 100)) + v128 / 100 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
              goto LABEL_147;
            default:
              break;
          }
        }
        v127 = off_D7D768;
        ___ZNSt13runtime_errorD1Ev(&v129);
        ___ZNSt9exceptionD2Ev(&v127);
        if ( (v123[0] & 1) != 0 )
        {
          ___ZdlPv(v124);
          if ( (v121[0] & 1) == 0 )
          {
LABEL_69:
            if ( (v130[0] & 1) == 0 )
              goto LABEL_99;
            goto LABEL_78;
          }
        }
        else if ( (v121[0] & 1) == 0 )
        {
          goto LABEL_69;
        }
        ___ZdlPv(v122);
        if ( (v130[0] & 1) == 0 )
          goto LABEL_99;
LABEL_78:
        v45 = v130[2];
        goto LABEL_98;
      default:
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v7,
          a2,
          a3,
          a4,
          v120);
        v42 = *(a1 + 96);
        v43 = *(a1 + 80);
        v111[0] = 10;
        v116 = v42;
        v112 = 0;
        v111[1] = 0;
        *(v111 + 1) = *"value";
        v115 = v43;
        *(v111 + 5) = str_181_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13418[4];
        nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
          a1,
          16,
          v111,
          v113);
        nlohmann::detail::parse_error::create(101, &v115, v113, &v117);
        v44 = *(a2 + 144);
        *(a2 + 88) = 1;
        if ( v44 )
        {
          switch ( ~(100 * (v118 / 100 / 100)) + v118 / 100 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
              goto LABEL_147;
            default:
              break;
          }
        }
        v117 = off_D7D768;
        ___ZNSt13runtime_errorD1Ev(&v119);
        ___ZNSt9exceptionD2Ev(&v117);
        if ( (v113[0] & 1) != 0 )
        {
          ___ZdlPv(v114);
          if ( (v111[0] & 1) == 0 )
          {
LABEL_74:
            if ( (v120[0] & 1) == 0 )
              goto LABEL_99;
            goto LABEL_81;
          }
        }
        else if ( (v111[0] & 1) == 0 )
        {
          goto LABEL_74;
        }
        ___ZdlPv(v112);
        if ( (v120[0] & 1) == 0 )
          goto LABEL_99;
LABEL_81:
        v45 = v120[2];
        goto LABEL_98;
    }
  }
}
// 9CF018: variable 'v25' is possibly undefined
// 9CF018: variable 'v26' is possibly undefined
// 9CF018: variable 'v27' is possibly undefined
// 9CEA54: variable 'a2' is possibly undefined
// 9CEA54: variable 'a3' is possibly undefined
// 9CEA54: variable 'a4' is possibly undefined
// 9CECB4: variable 'v17' is possibly undefined
// 9CECB4: variable 'v18' is possibly undefined
// 9CECB4: variable 'v19' is possibly undefined
// 9CEF14: variable 'v21' is possibly undefined
// 9CEF14: variable 'v22' is possibly undefined
// 9CEF14: variable 'v23' is possibly undefined
// 9CF11C: variable 'v57' is possibly undefined
// 9CF11C: variable 'v58' is possibly undefined
// 9CF11C: variable 'v59' is possibly undefined
// 9CF2B4: variable 'v11' is possibly undefined
// 9CF2B4: variable 'v12' is possibly undefined
// 9CF2B4: variable 'v13' is possibly undefined
// 9CF3BC: variable 'v29' is possibly undefined
// 9CF3BC: variable 'v30' is possibly undefined
// 9CF3BC: variable 'v31' is possibly undefined
// D7D768: using guessed type void (__fastcall *off_D7D768[2])(nlohmann::detail::exception *__hidden this);

//----- (0000000000A38C58) ----------------------------------------------------
void __fastcall nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::parse(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // x0
  char v8; // w8
  int v9; // w0
  unsigned __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x8
  __int128 v14; // q0
  char v15; // w1
  __int64 v16; // x8
  void *v17; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  void (*v20)(void); // x8
  int v21; // w0
  unsigned __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x8
  __int128 v26; // q0
  char v27; // w1
  __int64 v28; // x8
  __int64 *v29; // x0
  __int64 v30; // x8
  void (*v31)(void); // x8
  __int64 v32; // [xsp+8h] [xbp-288h] BYREF
  _QWORD v33[2]; // [xsp+10h] [xbp-280h] BYREF
  void *v34; // [xsp+20h] [xbp-270h]
  unsigned __int8 v35[16]; // [xsp+28h] [xbp-268h] BYREF
  void *v36; // [xsp+38h] [xbp-258h]
  __int128 v37; // [xsp+40h] [xbp-250h] BYREF
  __int64 v38; // [xsp+50h] [xbp-240h]
  void (__fastcall **v39)(nlohmann::detail::exception *__hidden); // [xsp+60h] [xbp-230h] BYREF
  int v40; // [xsp+68h] [xbp-228h]
  __int64 v41; // [xsp+70h] [xbp-220h] BYREF
  void *v42[3]; // [xsp+88h] [xbp-208h] BYREF
  __int64 v43; // [xsp+A0h] [xbp-1F0h] BYREF
  __int128 v44; // [xsp+A8h] [xbp-1E8h]
  __int128 v45; // [xsp+B8h] [xbp-1D8h]
  char v46; // [xsp+C8h] [xbp-1C8h]
  char v47; // [xsp+C9h] [xbp-1C7h]
  char v48; // [xsp+D0h] [xbp-1C0h]
  __int64 v49; // [xsp+D8h] [xbp-1B8h] BYREF
  char v50; // [xsp+E0h] [xbp-1B0h]
  __int64 v51; // [xsp+E8h] [xbp-1A8h] BYREF
  _QWORD v52[2]; // [xsp+F0h] [xbp-1A0h] BYREF
  void *v53; // [xsp+100h] [xbp-190h]
  unsigned __int8 v54[16]; // [xsp+108h] [xbp-188h] BYREF
  void *v55; // [xsp+118h] [xbp-178h]
  __int128 v56; // [xsp+120h] [xbp-170h] BYREF
  __int64 v57; // [xsp+130h] [xbp-160h]
  void (__fastcall **v58)(nlohmann::detail::exception *__hidden); // [xsp+140h] [xbp-150h] BYREF
  int v59; // [xsp+148h] [xbp-148h]
  __int64 v60; // [xsp+150h] [xbp-140h] BYREF
  void *v61[3]; // [xsp+168h] [xbp-128h] BYREF
  _BYTE v62[32]; // [xsp+180h] [xbp-110h] BYREF
  _BYTE *v63; // [xsp+1A0h] [xbp-F0h]
  char v64[8]; // [xsp+1B0h] [xbp-E0h] BYREF
  void *v65; // [xsp+1B8h] [xbp-D8h]
  void *v66; // [xsp+1C0h] [xbp-D0h]
  void *v67; // [xsp+1D0h] [xbp-C0h]
  void *v68; // [xsp+1E8h] [xbp-A8h]
  char v69; // [xsp+208h] [xbp-88h]
  __int64 v70; // [xsp+210h] [xbp-80h] BYREF
  __int64 *v71; // [xsp+230h] [xbp-60h]
  char v72; // [xsp+240h] [xbp-50h]
  char v73; // [xsp+248h] [xbp-48h]
  __int64 v74; // [xsp+250h] [xbp-40h] BYREF

  v5 = *(a1 + 32);
  if ( v5 )
  {
    if ( a1 == v5 )
    {
      v63 = v62;
      (*(*v5 + 24LL))(v5, v62);
    }
    else
    {
      v63 = (*(*v5 + 16LL))(v5);
    }
    nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::json_sax_dom_callback_parser(
      v64,
      a3,
      v62,
      *(a1 + 192));
    if ( v62 == v63 )
    {
      v20 = *(*v63 + 32LL);
    }
    else
    {
      if ( !v63 )
      {
LABEL_21:
        nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::sax_parse_internal<nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>(
          a1,
          v64,
          v18,
          v19);
        if ( (a2 & 1) != 0 )
        {
          v21 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(a1 + 56);
          *(a1 + 48) = v21;
          if ( v21 != 15 )
          {
            nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
              a1 + 56,
              v22,
              v23,
              v24,
              v61);
            v25 = *(a1 + 96);
            v26 = *(a1 + 80);
            v52[1] = 0;
            v52[0] = 10;
            v57 = v25;
            v53 = 0;
            *(v52 + 1) = *"value";
            v56 = v26;
            *(v52 + 5) = str_181_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13418[4];
            nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
              a1,
              15,
              v52,
              v54);
            nlohmann::detail::parse_error::create(101, &v56, v54, &v58);
            v69 = 1;
            if ( v72 )
            {
              switch ( ~(100 * (v59 / 100 / 100)) + v59 / 100 )
              {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                  goto LABEL_54;
                default:
                  break;
              }
            }
            v58 = off_D7D768;
            ___ZNSt13runtime_errorD1Ev(&v60);
            ___ZNSt9exceptionD2Ev(&v58);
            if ( (v54[0] & 1) != 0 )
            {
              ___ZdlPv(v55);
              if ( (v52[0] & 1) == 0 )
              {
LABEL_26:
                if ( (v61[0] & 1) == 0 )
                  goto LABEL_28;
                goto LABEL_27;
              }
            }
            else if ( (v52[0] & 1) == 0 )
            {
              goto LABEL_26;
            }
            ___ZdlPv(v53);
            if ( (v61[0] & 1) != 0 )
LABEL_27:
              ___ZdlPv(v61[2]);
          }
        }
LABEL_28:
        if ( v69 )
        {
          v27 = *a3;
          *a3 = 8;
          v50 = v27;
          v28 = *(a3 + 8);
          v29 = &v51;
          *(a3 + 8) = 0;
          v51 = v28;
        }
        else
        {
          if ( *a3 != 8 )
            goto LABEL_33;
          *a3 = 0;
          v48 = 8;
          v30 = *(a3 + 8);
          v29 = &v49;
          v27 = 8;
          *(a3 + 8) = 0;
          v49 = v30;
        }
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v29,
          v27);
LABEL_33:
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v74,
          v73);
        if ( &v70 == v71 )
        {
          v31 = *(*v71 + 32);
        }
        else
        {
          if ( !v71 )
            goto LABEL_38;
          v31 = *(*v71 + 40);
        }
        v31();
LABEL_38:
        if ( v68 )
          ___ZdlPv(v68);
        if ( v67 )
          ___ZdlPv(v67);
        v17 = v65;
        if ( v65 )
        {
          v66 = v65;
          goto LABEL_44;
        }
        return;
      }
      v20 = *(*v63 + 40LL);
    }
    v20();
    goto LABEL_21;
  }
  v8 = *(a1 + 192);
  v43 = a3;
  v44 = 0u;
  v45 = 0u;
  v46 = 0;
  v47 = v8;
  nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::sax_parse_internal<nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>(
    a1,
    &v43,
    a3,
    a4);
  if ( (a2 & 1) != 0 )
  {
    v9 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(a1 + 56);
    *(a1 + 48) = v9;
    if ( v9 != 15 )
    {
      nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
        a1 + 56,
        v10,
        v11,
        v12,
        v42);
      v13 = *(a1 + 96);
      v14 = *(a1 + 80);
      v33[1] = 0;
      v33[0] = 10;
      v38 = v13;
      *(v33 + 1) = *"value";
      v34 = 0;
      v37 = v14;
      BYTE5(v33[0]) = str_181_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13418[4];
      nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
        a1,
        15,
        v33,
        v35);
      nlohmann::detail::parse_error::create(101, &v37, v35, &v39);
      v46 = 1;
      if ( v47 )
      {
        switch ( ~(100 * (v40 / 100 / 100)) + v40 / 100 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
LABEL_54:
            __abort();
            return;
          default:
            break;
        }
      }
      v39 = off_D7D768;
      ___ZNSt13runtime_errorD1Ev(&v41);
      ___ZNSt9exceptionD2Ev(&v39);
      if ( (v35[0] & 1) != 0 )
      {
        ___ZdlPv(v36);
        if ( (v33[0] & 1) == 0 )
        {
LABEL_9:
          if ( (v42[0] & 1) == 0 )
            goto LABEL_11;
          goto LABEL_10;
        }
      }
      else if ( (v33[0] & 1) == 0 )
      {
        goto LABEL_9;
      }
      ___ZdlPv(v34);
      if ( (v42[0] & 1) != 0 )
LABEL_10:
        ___ZdlPv(v42[2]);
    }
  }
LABEL_11:
  if ( v46 )
  {
    v15 = *a3;
    *a3 = 8;
    v16 = *(a3 + 8);
    *(a3 + 8) = 0;
    v32 = v16;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v32,
      v15);
  }
  v17 = v44;
  if ( v44 )
  {
    *(&v44 + 1) = v44;
LABEL_44:
    ___ZdlPv(v17);
  }
}
// A38CF0: variable 'v10' is possibly undefined
// A38CF0: variable 'v11' is possibly undefined
// A38CF0: variable 'v12' is possibly undefined
// A38E8C: variable 'v18' is possibly undefined
// A38E8C: variable 'v19' is possibly undefined
// A38EB4: variable 'v22' is possibly undefined
// A38EB4: variable 'v23' is possibly undefined
// A38EB4: variable 'v24' is possibly undefined
// D7D768: using guessed type void (__fastcall *off_D7D768[2])(nlohmann::detail::exception *__hidden this);

//----- (0000000000A48908) ----------------------------------------------------
void __usercall nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
        __int64 a1@<X0>,
        int a2@<W1>,
        unsigned __int8 *a3@<X2>,
        __int64 a4@<X8>)
{
  unsigned __int64 v5; // x8
  unsigned __int64 v8; // x8
  _QWORD *v9; // x0
  char *v10; // x8
  char *v11; // x1
  size_t v12; // x2
  __int64 v13; // x8
  const char *v14; // x22
  size_t v15; // x0
  size_t v16; // x23
  __int64 v17; // x21
  char *v18; // x24
  char *v19; // x21
  size_t v20; // x0
  size_t v21; // x22
  char *v22; // x23
  unsigned __int64 v23; // x25
  _QWORD *v24; // x0
  void *v25; // x8
  unsigned __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  char *v29; // x1
  void *v30; // x2
  _QWORD *v31; // x0
  void *v32; // x8
  _QWORD *v33; // x0
  char *v34; // x8
  char *v35; // x1
  size_t v36; // x2
  unsigned __int64 v37; // x24
  _QWORD *v38; // x0
  void *v39; // x8
  char *v40; // x1
  size_t v41; // x2
  void *v42; // x0
  char *v43; // x20
  size_t v44; // x0
  size_t v45; // x21
  char *v46; // x22
  unsigned __int64 v47; // x23
  _QWORD *v48; // x0
  void *v49; // x8
  char *v50; // x1
  size_t v51; // x2
  __int64 v52; // [xsp+8h] [xbp-178h] BYREF
  size_t v53; // [xsp+10h] [xbp-170h]
  void *v54; // [xsp+18h] [xbp-168h]
  __int128 v55; // [xsp+20h] [xbp-160h] BYREF
  void *v56; // [xsp+30h] [xbp-150h]
  __int64 v57; // [xsp+38h] [xbp-148h] BYREF
  size_t v58; // [xsp+40h] [xbp-140h]
  char *v59; // [xsp+48h] [xbp-138h]
  __int128 v60; // [xsp+50h] [xbp-130h] BYREF
  void *v61; // [xsp+60h] [xbp-120h]
  void *v62[2]; // [xsp+70h] [xbp-110h] BYREF
  void *v63; // [xsp+80h] [xbp-100h]
  __int64 v64; // [xsp+88h] [xbp-F8h] BYREF
  size_t v65; // [xsp+90h] [xbp-F0h]
  void *v66; // [xsp+98h] [xbp-E8h]
  __int128 v67; // [xsp+A0h] [xbp-E0h] BYREF
  void *v68; // [xsp+B0h] [xbp-D0h]
  __int128 v69; // [xsp+C0h] [xbp-C0h] BYREF
  void *v70; // [xsp+D0h] [xbp-B0h]
  __int128 v71; // [xsp+E0h] [xbp-A0h] BYREF
  char *v72; // [xsp+F0h] [xbp-90h]
  unsigned __int64 v73[3]; // [xsp+F8h] [xbp-88h] BYREF
  __int128 v74; // [xsp+110h] [xbp-70h] BYREF
  char *v75; // [xsp+120h] [xbp-60h]

  *(a4 + 16) = 0;
  *a4 = 26;
  *(a4 + 8) = 0;
  strcpy((a4 + 1), "syntax error ");
  v5 = *a3;
  if ( (v5 & 1) != 0 )
    v8 = *(a3 + 1);
  else
    v8 = v5 >> 1;
  if ( v8 )
  {
    std::operator+<char>("while parsing ", a3, v73);
    v9 = std::string::append(v73, " ", 1u);
    v10 = v9[2];
    v74 = *v9;
    v75 = v10;
    v9[1] = 0;
    v9[2] = 0;
    *v9 = 0;
    if ( (v74 & 1) != 0 )
      v11 = v75;
    else
      v11 = &v74 + 1;
    if ( (v74 & 1) != 0 )
      v12 = *(&v74 + 1);
    else
      v12 = v74 >> 1;
    std::string::append(a4, v11, v12);
    if ( (v74 & 1) != 0 )
      ___ZdlPv(v75);
    if ( (v73[0] & 1) != 0 )
      ___ZdlPv(v73[2]);
  }
  std::string::append(a4, "- ", 2u);
  v13 = *(a1 + 48);
  if ( v13 == 14 )
  {
    v14 = *(a1 + 152);
    v65 = 0;
    v66 = 0;
    v64 = 0;
    v15 = __strlen(v14);
    if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_86;
    v16 = v15;
    v17 = a1 + 56;
    if ( v15 >= 0x17 )
    {
      v23 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v18 = ___Znwm(v23);
      v64 = v23 | 1;
      v65 = v16;
      v66 = v18;
    }
    else
    {
      v18 = &v64 + 1;
      LOBYTE(v64) = 2 * v15;
      if ( !v15 )
      {
LABEL_29:
        v18[v16] = 0;
        v24 = std::string::append(&v64, "; last read: '", 0xEu);
        v25 = v24[2];
        v67 = *v24;
        v68 = v25;
        *v24 = 0;
        v24[1] = 0;
        v24[2] = 0;
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v17,
          v26,
          v27,
          v28,
          v62);
        if ( (v62[0] & 1) != 0 )
          v29 = v63;
        else
          v29 = v62 + 1;
        if ( (v62[0] & 1) != 0 )
          v30 = v62[1];
        else
          v30 = (LOBYTE(v62[0]) >> 1);
        v31 = std::string::append(&v67, v29, v30);
        v32 = v31[2];
        v69 = *v31;
        v70 = v32;
        *v31 = 0;
        v31[1] = 0;
        v31[2] = 0;
        v33 = std::string::append(&v69, "'", 1u);
        v34 = v33[2];
        v71 = *v33;
        v72 = v34;
        v33[1] = 0;
        v33[2] = 0;
        *v33 = 0;
        if ( (v71 & 1) != 0 )
          v35 = v72;
        else
          v35 = &v71 + 1;
        if ( (v71 & 1) != 0 )
          v36 = *(&v71 + 1);
        else
          v36 = v71 >> 1;
        std::string::append(a4, v35, v36);
        if ( (v71 & 1) != 0 )
        {
          ___ZdlPv(v72);
          if ( (v69 & 1) == 0 )
          {
LABEL_43:
            if ( (v62[0] & 1) == 0 )
              goto LABEL_44;
            goto LABEL_61;
          }
        }
        else if ( (v69 & 1) == 0 )
        {
          goto LABEL_43;
        }
        ___ZdlPv(v70);
        if ( (v62[0] & 1) == 0 )
        {
LABEL_44:
          if ( (v67 & 1) == 0 )
            goto LABEL_45;
          goto LABEL_62;
        }
LABEL_61:
        ___ZdlPv(v63);
        if ( (v67 & 1) == 0 )
        {
LABEL_45:
          if ( (v64 & 1) == 0 )
            goto LABEL_65;
          goto LABEL_63;
        }
LABEL_62:
        ___ZdlPv(v68);
        if ( (v64 & 1) == 0 )
          goto LABEL_65;
LABEL_63:
        v42 = v66;
        goto LABEL_64;
      }
    }
    __memcpy(v18, v14, v16);
    goto LABEL_29;
  }
  if ( v13 > 0x10 )
    v19 = "unknown token";
  else
    v19 = switch_table__ZN8nlohmann6detail6parserINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEEE17exception_messageENS0_5lexerISD_E10token_typeERKSB__44838203_a45f_46c9_9ec2_b0f70bb8a77f_13438[v13];
  v58 = 0;
  v59 = 0;
  v57 = 0;
  v20 = __strlen(v19);
  if ( v20 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_86;
  v21 = v20;
  if ( v20 >= 0x17 )
  {
    v37 = (v20 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v22 = ___Znwm(v37);
    v57 = v37 | 1;
    v58 = v21;
    v59 = v22;
    goto LABEL_48;
  }
  v22 = &v57 + 1;
  LOBYTE(v57) = 2 * v20;
  if ( v20 )
LABEL_48:
    __memcpy(v22, v19, v21);
  v22[v21] = 0;
  v38 = std::string::insert(&v57, 0, "unexpected ", 0xBu);
  v39 = v38[2];
  v60 = *v38;
  v61 = v39;
  v38[1] = 0;
  v38[2] = 0;
  *v38 = 0;
  if ( (v60 & 1) != 0 )
    v40 = v61;
  else
    v40 = &v60 + 1;
  if ( (v60 & 1) != 0 )
    v41 = *(&v60 + 1);
  else
    v41 = v60 >> 1;
  std::string::append(a4, v40, v41);
  if ( (v60 & 1) != 0 )
    ___ZdlPv(v61);
  if ( (v57 & 1) != 0 )
  {
    v42 = v59;
LABEL_64:
    ___ZdlPv(v42);
  }
LABEL_65:
  if ( !a2 )
    return;
  if ( (a2 - 1) > 0xF )
    v43 = "unknown token";
  else
    v43 = switch_table__ZN8nlohmann6detail6parserINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEEE17exception_messageENS0_5lexerISD_E10token_typeERKSB__345_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13441[a2 - 1];
  v53 = 0;
  v54 = 0;
  v52 = 0;
  v44 = __strlen(v43);
  if ( v44 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_86:
    __abort();
  v45 = v44;
  if ( v44 >= 0x17 )
  {
    v47 = (v44 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v46 = ___Znwm(v47);
    v52 = v47 | 1;
    v53 = v45;
    v54 = v46;
  }
  else
  {
    v46 = &v52 + 1;
    LOBYTE(v52) = 2 * v44;
    if ( !v44 )
      goto LABEL_75;
  }
  __memcpy(v46, v43, v45);
LABEL_75:
  v46[v45] = 0;
  v48 = std::string::insert(&v52, 0, "; expected ", 0xBu);
  v49 = v48[2];
  v55 = *v48;
  v56 = v49;
  v48[1] = 0;
  v48[2] = 0;
  *v48 = 0;
  if ( (v55 & 1) != 0 )
    v50 = v56;
  else
    v50 = &v55 + 1;
  if ( (v55 & 1) != 0 )
    v51 = *(&v55 + 1);
  else
    v51 = v55 >> 1;
  std::string::append(a4, v50, v51);
  if ( (v55 & 1) != 0 )
    ___ZdlPv(v56);
  if ( (v52 & 1) != 0 )
    ___ZdlPv(v54);
}
// A48B2C: variable 'v26' is possibly undefined
// A48B2C: variable 'v27' is possibly undefined
// A48B2C: variable 'v28' is possibly undefined
// D3D598: using guessed type char *switch_table__ZN8nlohmann6detail6parserINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEEE17exception_messageENS0_5lexerISD_E10token_typeERKSB__345_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13441[16];
// D58B78: using guessed type char *switch_table__ZN8nlohmann6detail6parserINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEEE17exception_messageENS0_5lexerISD_E10token_typeERKSB__44838203_a45f_46c9_9ec2_b0f70bb8a77f_13438[17];

//----- (0000000000A63A50) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::sax_parse_internal<nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // x24
  __int64 v7; // x21
  unsigned __int8 *v8; // x1
  unsigned __int64 v9; // x8
  __int64 v10; // x0
  unsigned __int64 v11; // x8
  __int64 *v12; // x9
  __int64 v13; // x25
  __int64 v14; // x0
  unsigned __int64 v15; // x8
  __int64 *v16; // x9
  __int64 v17; // x25
  signed __int64 v18; // x26
  __int64 v19; // x28
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x22
  signed __int64 v23; // x26
  __int64 v24; // x28
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x22
  char *v28; // x27
  __int64 *v29; // x28
  char *v30; // x22
  _QWORD *v31; // x28
  int v32; // w0
  unsigned __int64 v33; // x1
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 *v36; // x0
  __int64 *v37; // x8
  __int64 **v38; // x25
  __int64 *v39; // x1
  __int64 v40; // x8
  _QWORD *v41; // x8
  int v42; // w0
  unsigned __int64 v43; // x1
  __int64 v44; // x2
  __int64 v45; // x3
  unsigned __int64 v46; // x8
  unsigned __int64 v47; // x1
  char *v48; // x27
  __int64 *v49; // x28
  char *v50; // x22
  _QWORD *v51; // x28
  int v52; // w0
  __int64 v53; // x22
  int v54; // w0
  unsigned __int64 v55; // x1
  __int64 v56; // x2
  __int64 v57; // x3
  int v58; // w0
  unsigned __int64 v59; // x1
  __int64 v60; // x2
  __int64 v61; // x3
  char *v62; // x22
  __int64 v63; // x24
  __int64 *v64; // x0
  __int64 *v65; // x8
  __int64 **v66; // x25
  __int64 *v67; // x1
  __int64 v68; // x8
  __int64 v69; // x8
  int v70; // w0
  unsigned __int64 v71; // x1
  __int64 v72; // x2
  __int64 v73; // x3
  unsigned __int64 v74; // x8
  unsigned __int64 v75; // x1
  unsigned int v76; // w19
  void *v77; // x0
  __int64 v79; // x8
  __int128 v80; // q0
  int v81; // w8
  __int64 v82; // x8
  __int128 v83; // q0
  int v84; // w8
  void *v85; // x0
  __int64 v86; // x8
  __int128 v87; // q0
  int v88; // w8
  __int64 v89; // x8
  __int128 v90; // q0
  int v91; // w8
  __int64 v92; // x8
  __int128 v93; // q0
  int v94; // w8
  __int128 v95; // q0
  int v96; // w8
  unsigned __int64 v97; // x1
  __int64 v98; // x2
  __int64 v99; // x3
  _QWORD *v100; // x0
  void *v101; // x8
  _QWORD *v102; // x0
  void *v103; // x8
  int v104; // w8
  __int64 v105; // x8
  __int128 v106; // q0
  int v107; // w8
  __int128 v108; // q0
  int v109; // w8
  __int128 *v110; // [xsp+8h] [xbp-618h]
  unsigned __int8 v111; // [xsp+10h] [xbp-610h] BYREF
  char v112[7]; // [xsp+11h] [xbp-60Fh] BYREF
  __int64 v113; // [xsp+18h] [xbp-608h]
  void *v114; // [xsp+20h] [xbp-600h]
  unsigned __int8 v115[16]; // [xsp+28h] [xbp-5F8h] BYREF
  void *v116; // [xsp+38h] [xbp-5E8h]
  __int128 v117; // [xsp+40h] [xbp-5E0h] BYREF
  __int64 v118; // [xsp+50h] [xbp-5D0h]
  void (__fastcall **v119)(nlohmann::detail::exception *__hidden); // [xsp+60h] [xbp-5C0h] BYREF
  int v120; // [xsp+68h] [xbp-5B8h]
  __int64 v121; // [xsp+70h] [xbp-5B0h] BYREF
  void *v122[3]; // [xsp+88h] [xbp-598h] BYREF
  void *v123[3]; // [xsp+A0h] [xbp-580h] BYREF
  unsigned __int8 v124[16]; // [xsp+B8h] [xbp-568h] BYREF
  void *v125; // [xsp+C8h] [xbp-558h]
  __int128 v126; // [xsp+D0h] [xbp-550h] BYREF
  __int64 v127; // [xsp+E0h] [xbp-540h]
  void (__fastcall **v128)(nlohmann::detail::exception *__hidden); // [xsp+F0h] [xbp-530h] BYREF
  int v129; // [xsp+F8h] [xbp-528h]
  __int64 v130; // [xsp+100h] [xbp-520h] BYREF
  _QWORD v131[3]; // [xsp+118h] [xbp-508h] BYREF
  _DWORD v132[4]; // [xsp+130h] [xbp-4F0h] BYREF
  void *v133; // [xsp+140h] [xbp-4E0h]
  unsigned __int8 v134[16]; // [xsp+148h] [xbp-4D8h] BYREF
  void *v135; // [xsp+158h] [xbp-4C8h]
  __int128 v136; // [xsp+160h] [xbp-4C0h] BYREF
  __int64 v137; // [xsp+170h] [xbp-4B0h]
  void (__fastcall **v138)(nlohmann::detail::exception *__hidden); // [xsp+180h] [xbp-4A0h] BYREF
  int v139; // [xsp+188h] [xbp-498h]
  __int64 v140; // [xsp+190h] [xbp-490h] BYREF
  _QWORD v141[3]; // [xsp+1A8h] [xbp-478h] BYREF
  _QWORD v142[2]; // [xsp+1C0h] [xbp-460h] BYREF
  void *v143; // [xsp+1D0h] [xbp-450h]
  unsigned __int8 v144[10]; // [xsp+1D8h] [xbp-448h] BYREF
  void *v145; // [xsp+1E8h] [xbp-438h]
  __int128 v146; // [xsp+1F0h] [xbp-430h] BYREF
  __int64 v147; // [xsp+200h] [xbp-420h]
  void (__fastcall **v148)(nlohmann::detail::exception *__hidden); // [xsp+210h] [xbp-410h] BYREF
  int v149; // [xsp+218h] [xbp-408h]
  __int64 v150; // [xsp+220h] [xbp-400h] BYREF
  _QWORD v151[3]; // [xsp+238h] [xbp-3E8h] BYREF
  _QWORD v152[2]; // [xsp+250h] [xbp-3D0h] BYREF
  void *v153; // [xsp+260h] [xbp-3C0h]
  unsigned __int8 v154[16]; // [xsp+268h] [xbp-3B8h] BYREF
  void *v155; // [xsp+278h] [xbp-3A8h]
  __int128 v156; // [xsp+280h] [xbp-3A0h] BYREF
  __int64 v157; // [xsp+290h] [xbp-390h]
  void (__fastcall **v158)(nlohmann::detail::exception *__hidden); // [xsp+2A0h] [xbp-380h] BYREF
  int v159; // [xsp+2A8h] [xbp-378h]
  __int64 v160; // [xsp+2B0h] [xbp-370h] BYREF
  _QWORD v161[3]; // [xsp+2C8h] [xbp-358h] BYREF
  _QWORD v162[2]; // [xsp+2E0h] [xbp-340h] BYREF
  void *v163; // [xsp+2F0h] [xbp-330h]
  unsigned __int8 v164[16]; // [xsp+2F8h] [xbp-328h] BYREF
  void *v165; // [xsp+308h] [xbp-318h]
  __int128 v166; // [xsp+310h] [xbp-310h] BYREF
  __int64 v167; // [xsp+320h] [xbp-300h]
  void (__fastcall **v168)(nlohmann::detail::exception *__hidden); // [xsp+328h] [xbp-2F8h] BYREF
  int v169; // [xsp+330h] [xbp-2F0h]
  __int64 v170; // [xsp+338h] [xbp-2E8h] BYREF
  _QWORD v171[3]; // [xsp+350h] [xbp-2D0h] BYREF
  void *v172[3]; // [xsp+368h] [xbp-2B8h] BYREF
  __int128 v173; // [xsp+380h] [xbp-2A0h] BYREF
  void *v174; // [xsp+390h] [xbp-290h]
  __int128 v175; // [xsp+3A0h] [xbp-280h] BYREF
  void *v176; // [xsp+3B0h] [xbp-270h]
  void (__fastcall **v177)(nlohmann::detail::exception *__hidden); // [xsp+3B8h] [xbp-268h] BYREF
  int v178; // [xsp+3C0h] [xbp-260h]
  __int64 v179; // [xsp+3C8h] [xbp-258h] BYREF
  _QWORD v180[3]; // [xsp+3D8h] [xbp-248h] BYREF
  void *v181[3]; // [xsp+3F0h] [xbp-230h] BYREF
  unsigned __int8 v182[16]; // [xsp+408h] [xbp-218h] BYREF
  void *v183; // [xsp+418h] [xbp-208h]
  __int128 v184; // [xsp+420h] [xbp-200h] BYREF
  __int64 v185; // [xsp+430h] [xbp-1F0h]
  void (__fastcall **v186)(nlohmann::detail::exception *__hidden); // [xsp+440h] [xbp-1E0h] BYREF
  int v187; // [xsp+448h] [xbp-1D8h]
  __int64 v188; // [xsp+450h] [xbp-1D0h] BYREF
  _QWORD v189[3]; // [xsp+468h] [xbp-1B8h] BYREF
  _DWORD v190[4]; // [xsp+480h] [xbp-1A0h] BYREF
  void *v191; // [xsp+490h] [xbp-190h]
  unsigned __int8 v192[16]; // [xsp+498h] [xbp-188h] BYREF
  void *v193; // [xsp+4A8h] [xbp-178h]
  __int128 v194; // [xsp+4B0h] [xbp-170h] BYREF
  __int64 v195; // [xsp+4C0h] [xbp-160h]
  void (__fastcall **v196)(nlohmann::detail::exception *__hidden); // [xsp+4C8h] [xbp-158h] BYREF
  int v197; // [xsp+4D0h] [xbp-150h]
  __int64 v198; // [xsp+4D8h] [xbp-148h] BYREF
  void *v199[3]; // [xsp+4F0h] [xbp-130h] BYREF
  void *v200; // [xsp+508h] [xbp-118h] BYREF
  unsigned __int64 v201; // [xsp+510h] [xbp-110h]
  __int64 v202; // [xsp+518h] [xbp-108h]
  unsigned __int8 v203[4]; // [xsp+524h] [xbp-FCh] BYREF
  __int128 *v204; // [xsp+530h] [xbp-F0h] BYREF
  __int64 *v205; // [xsp+538h] [xbp-E8h] BYREF
  __int64 v206; // [xsp+550h] [xbp-D0h] BYREF
  unsigned __int8 v207[4]; // [xsp+55Ch] [xbp-C4h] BYREF
  __int64 v208; // [xsp+560h] [xbp-C0h] BYREF
  char v209; // [xsp+56Ch] [xbp-B4h] BYREF
  __int64 v210; // [xsp+570h] [xbp-B0h]
  char v211; // [xsp+57Ch] [xbp-A4h] BYREF
  __int64 v212; // [xsp+580h] [xbp-A0h] BYREF
  __int64 v213; // [xsp+588h] [xbp-98h] BYREF
  __int128 *v214; // [xsp+598h] [xbp-88h] BYREF
  __int64 *v215; // [xsp+5A0h] [xbp-80h] BYREF
  __int64 v216[3]; // [xsp+5B8h] [xbp-68h] BYREF

  v7 = a1 + 56;
  v202 = 0;
  v201 = 0;
  v200 = 0;
  v110 = (a1 + 128);
  while ( 2 )
  {
    switch ( *(a1 + 48) )
    {
      case 1:
        v211 = 1;
        v8 = &v211;
        goto LABEL_11;
      case 2:
        v8 = &v209;
        v209 = 0;
LABEL_11:
        nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<bool &>(
          a2,
          v8);
        v9 = v201;
        if ( !v201 )
          goto LABEL_96;
        goto LABEL_67;
      case 3:
        v210 = 0;
        nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<decltype(nullptr)>(a2);
        v9 = v201;
        if ( !v201 )
          goto LABEL_96;
        goto LABEL_67;
      case 4:
        nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<std::string&>(
          a2,
          v110);
        v9 = v201;
        if ( !v201 )
          goto LABEL_96;
        goto LABEL_67;
      case 5:
        v213 = *(a1 + 168);
        nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<unsigned long &>(
          a2,
          &v213);
        v9 = v201;
        if ( !v201 )
          goto LABEL_96;
        goto LABEL_67;
      case 6:
        v212 = *(a1 + 160);
        nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<long &>(
          a2,
          &v212);
        v9 = v201;
        if ( !v201 )
          goto LABEL_96;
        goto LABEL_67;
      case 7:
        if ( fabs(*(a1 + 176)) != INFINITY )
        {
          v208 = *(a1 + 176);
          nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<double &>(
            a2,
            &v208);
          v9 = v201;
          if ( v201 )
            goto LABEL_67;
LABEL_96:
          v76 = 1;
          v77 = v200;
          if ( !v200 )
            return v76;
LABEL_97:
          ___ZdlPv(v77);
          return v76;
        }
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v7,
          a2,
          a3,
          a4,
          v180);
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v7,
          v97,
          v98,
          v99,
          v172);
        v100 = std::string::insert(v172, 0, "number overflow parsing '", 0x19u);
        v101 = v100[2];
        v173 = *v100;
        v174 = v101;
        *v100 = 0;
        v100[1] = 0;
        v100[2] = 0;
        v102 = std::string::append(&v173, "'", 1u);
        v103 = v102[2];
        v175 = *v102;
        v176 = v103;
        *v102 = 0;
        v102[1] = 0;
        v102[2] = 0;
        nlohmann::detail::out_of_range::create(406, &v175, &v177);
        v104 = *(a2 + 41);
        *(a2 + 40) = 1;
        if ( v104 )
        {
          switch ( ~(100 * (v178 / 100 / 100)) + v178 / 100 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
              goto LABEL_180;
            default:
              break;
          }
        }
        v177 = off_D7D768;
        ___ZNSt13runtime_errorD1Ev(&v179);
        ___ZNSt9exceptionD2Ev(&v177);
        if ( (v175 & 1) != 0 )
        {
          ___ZdlPv(v176);
          if ( (v173 & 1) == 0 )
          {
LABEL_147:
            if ( (v172[0] & 1) == 0 )
              goto LABEL_148;
            goto LABEL_158;
          }
        }
        else if ( (v173 & 1) == 0 )
        {
          goto LABEL_147;
        }
        ___ZdlPv(v174);
        if ( (v172[0] & 1) == 0 )
        {
LABEL_148:
          if ( (v180[0] & 1) == 0 )
            goto LABEL_132;
LABEL_159:
          v85 = v180[2];
          goto LABEL_131;
        }
LABEL_158:
        ___ZdlPv(v172[2]);
        if ( (v180[0] & 1) == 0 )
          goto LABEL_132;
        goto LABEL_159;
      case 8:
        v207[0] = 2;
        v14 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<nlohmann::detail::value_t>(
                a2,
                v207);
        v16 = *(a2 + 16);
        v15 = *(a2 + 24);
        v17 = v14;
        if ( v16 < v15 )
        {
          *v16 = v14;
          *(a2 + 16) = v16 + 1;
          goto LABEL_63;
        }
        v4 = *(a2 + 8);
        v23 = v16 - v4;
        v24 = (v16 - v4) >> 3;
        if ( (v24 + 1) >> 61 )
          goto LABEL_180;
        v25 = v15 - v4;
        if ( (v25 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v27 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_58:
          v48 = ___Znwm(8 * v27);
          goto LABEL_59;
        }
        v26 = v25 >> 2;
        if ( v26 >= v24 + 1 )
          v27 = v26;
        else
          v27 = v24 + 1;
        if ( v27 )
        {
          if ( v27 >> 61 )
            goto LABEL_180;
          goto LABEL_58;
        }
        v48 = 0;
LABEL_59:
        v49 = &v48[8 * v24];
        v50 = &v48[8 * v27];
        *v49 = v17;
        v51 = v49 + 1;
        if ( v23 >= 1 )
          __memcpy(v48, v4, v23);
        *(a2 + 8) = v48;
        *(a2 + 16) = v51;
        *(a2 + 24) = v50;
        if ( v4 )
          ___ZdlPv(v4);
LABEL_63:
        v52 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
        *(a1 + 48) = v52;
        if ( v52 == 10 )
          goto LABEL_64;
        v74 = v201;
        if ( v201 == v202 << 6 )
        {
          if ( (v201 + 1) < 0 )
LABEL_180:
            __abort();
          if ( v201 > 0x3FFFFFFFFFFFFFFELL )
          {
            v75 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else if ( v202 << 7 >= ((v201 + 64) & 0xFFFFFFFFFFFFFFC0LL) )
          {
            v75 = v202 << 7;
          }
          else
          {
            v75 = (v201 + 64) & 0xFFFFFFFFFFFFFFC0LL;
          }
          std::vector<bool>::reserve(&v200, v75);
          v74 = v201;
        }
        v201 = v74 + 1;
        *(v200 + ((v74 >> 3) & 0x1FFFFFFFFFFFFFF8LL)) |= 1LL << v74;
        continue;
      case 9:
        v203[0] = 1;
        v10 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<nlohmann::detail::value_t>(
                a2,
                v203);
        v12 = *(a2 + 16);
        v11 = *(a2 + 24);
        v13 = v10;
        if ( v12 < v11 )
        {
          *v12 = v10;
          *(a2 + 16) = v12 + 1;
          goto LABEL_44;
        }
        v4 = *(a2 + 8);
        v18 = v12 - v4;
        v19 = (v12 - v4) >> 3;
        if ( (v19 + 1) >> 61 )
          goto LABEL_180;
        v20 = v11 - v4;
        if ( (v20 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v22 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_39:
          v28 = ___Znwm(8 * v22);
          goto LABEL_40;
        }
        v21 = v20 >> 2;
        if ( v21 >= v19 + 1 )
          v22 = v21;
        else
          v22 = v19 + 1;
        if ( v22 )
        {
          if ( v22 >> 61 )
            goto LABEL_180;
          goto LABEL_39;
        }
        v28 = 0;
LABEL_40:
        v29 = &v28[8 * v19];
        v30 = &v28[8 * v22];
        *v29 = v13;
        v31 = v29 + 1;
        if ( v18 >= 1 )
          __memcpy(v28, v4, v18);
        *(a2 + 8) = v28;
        *(a2 + 16) = v31;
        *(a2 + 24) = v30;
        if ( v4 )
          ___ZdlPv(v4);
LABEL_44:
        v32 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
        *(a1 + 48) = v32;
        if ( v32 != 11 )
        {
          if ( v32 != 4 )
          {
            nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
              v7,
              v33,
              v34,
              v35,
              v199);
            v105 = *(a1 + 96);
            v106 = *(a1 + 80);
            LOBYTE(v190[0]) = 20;
            v195 = v105;
            v191 = 0;
            v190[3] = 0;
            v194 = v106;
            strcpy(v190 + 1, "object key");
            nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
              a1,
              4,
              v190,
              v192);
            nlohmann::detail::parse_error::create(101, &v194, v192, &v196);
            v107 = *(a2 + 41);
            *(a2 + 40) = 1;
            if ( v107 )
            {
              switch ( ~(100 * (v197 / 100 / 100)) + v197 / 100 )
              {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                  goto LABEL_180;
                default:
                  break;
              }
            }
            v196 = off_D7D768;
            ___ZNSt13runtime_errorD1Ev(&v198);
            ___ZNSt9exceptionD2Ev(&v196);
            if ( (v192[0] & 1) != 0 )
            {
              ___ZdlPv(v193);
              if ( (v190[0] & 1) == 0 )
              {
LABEL_163:
                if ( (v199[0] & 1) == 0 )
                  goto LABEL_132;
LABEL_172:
                v85 = v199[2];
                goto LABEL_131;
              }
            }
            else if ( (v190[0] & 1) == 0 )
            {
              goto LABEL_163;
            }
            ___ZdlPv(v191);
            if ( (v199[0] & 1) == 0 )
              goto LABEL_132;
            goto LABEL_172;
          }
          v4 = *(*(*(a2 + 16) - 8LL) + 8LL);
          v204 = v110;
          v36 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
                  v4,
                  &v206,
                  v110);
          v37 = *v36;
          if ( !*v36 )
          {
            v38 = v36;
            std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__construct_node<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              v4,
              &v204,
              &v205);
            v39 = v205;
            v40 = v206;
            *v205 = 0;
            v39[1] = 0;
            v39[2] = v40;
            *v38 = v39;
            v41 = **v4;
            if ( v41 )
            {
              *v4 = v41;
              v39 = *v38;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v4 + 1), v39);
            ++*(v4 + 2);
            v37 = v205;
          }
          *(a2 + 32) = v37 + 7;
          v42 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
          *(a1 + 48) = v42;
          if ( v42 != 12 )
          {
            nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
              v7,
              v43,
              v44,
              v45,
              v189);
            v108 = *(a1 + 80);
            v185 = *(a1 + 96);
            BYTE1(v181[2]) = 0;
            WORD1(v181[2]) = 0;
            HIDWORD(v181[2]) = 0;
            strcpy(v181, " object separato");
            v184 = v108;
            nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
              a1,
              12,
              v181,
              v182);
            nlohmann::detail::parse_error::create(101, &v184, v182, &v186);
            v109 = *(a2 + 41);
            *(a2 + 40) = 1;
            if ( v109 )
            {
              switch ( ~(100 * (v187 / 100 / 100)) + v187 / 100 )
              {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                  goto LABEL_180;
                default:
                  break;
              }
            }
            v186 = off_D7D768;
            ___ZNSt13runtime_errorD1Ev(&v188);
            ___ZNSt9exceptionD2Ev(&v186);
            if ( (v182[0] & 1) != 0 )
            {
              ___ZdlPv(v183);
              if ( (v181[0] & 1) == 0 )
              {
LABEL_168:
                if ( (v189[0] & 1) == 0 )
                  goto LABEL_132;
LABEL_175:
                v85 = v189[2];
                goto LABEL_131;
              }
            }
            else if ( (v181[0] & 1) == 0 )
            {
              goto LABEL_168;
            }
            ___ZdlPv(v181[2]);
            if ( (v189[0] & 1) == 0 )
              goto LABEL_132;
            goto LABEL_175;
          }
          v46 = v201;
          if ( v201 == v202 << 6 )
          {
            if ( (v201 + 1) < 0 )
              goto LABEL_180;
            if ( v201 > 0x3FFFFFFFFFFFFFFELL )
            {
              v47 = 0x7FFFFFFFFFFFFFFFLL;
            }
            else if ( v202 << 7 >= ((v201 + 64) & 0xFFFFFFFFFFFFFFC0LL) )
            {
              v47 = v202 << 7;
            }
            else
            {
              v47 = (v201 + 64) & 0xFFFFFFFFFFFFFFC0LL;
            }
            std::vector<bool>::reserve(&v200, v47);
            v46 = v201;
          }
          v201 = v46 + 1;
          *(v200 + ((v46 >> 3) & 0x1FFFFFFFFFFFFFF8LL)) &= ~(1LL << v46);
LABEL_93:
          *(a1 + 48) = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
          continue;
        }
LABEL_64:
        *(a2 + 16) -= 8LL;
        v9 = v201;
        if ( !v201 )
          goto LABEL_96;
LABEL_67:
        v53 = *(v200 + (((v9 - 1) >> 3) & 0x1FFFFFFFFFFFFFF8LL)) & (1LL << (v9 - 1));
        v54 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
        *(a1 + 48) = v54;
        if ( !v53 )
        {
          if ( v54 != 13 )
          {
            if ( v54 == 11 )
              goto LABEL_66;
            nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
              v7,
              v55,
              v56,
              v57,
              v122);
            v89 = *(a1 + 96);
            v90 = *(a1 + 80);
            v111 = 12;
            v118 = v89;
            v113 = 0;
            v114 = 0;
            v117 = v90;
            strcpy(v112, "object");
            nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
              a1,
              11,
              &v111,
              v115);
            nlohmann::detail::parse_error::create(101, &v117, v115, &v119);
            v91 = *(a2 + 41);
            *(a2 + 40) = 1;
            if ( v91 )
            {
              switch ( ~(100 * (v120 / 100 / 100)) + v120 / 100 )
              {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                  goto LABEL_180;
                default:
                  break;
              }
            }
            v119 = off_D7D768;
            ___ZNSt13runtime_errorD1Ev(&v121);
            ___ZNSt9exceptionD2Ev(&v119);
            if ( (v115[0] & 1) != 0 )
            {
              ___ZdlPv(v116);
              if ( (v111 & 1) == 0 )
              {
LABEL_123:
                if ( (v122[0] & 1) == 0 )
                  goto LABEL_132;
                goto LABEL_130;
              }
            }
            else if ( (v111 & 1) == 0 )
            {
              goto LABEL_123;
            }
            ___ZdlPv(v114);
            if ( (v122[0] & 1) == 0 )
              goto LABEL_132;
LABEL_130:
            v85 = v122[2];
            goto LABEL_131;
          }
          v58 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
          *(a1 + 48) = v58;
          if ( v58 != 4 )
          {
            nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
              v7,
              v59,
              v60,
              v61,
              v141);
            v92 = *(a1 + 96);
            v93 = *(a1 + 80);
            v132[3] = 0;
            LOBYTE(v132[0]) = 20;
            v137 = v92;
            v133 = 0;
            v136 = v93;
            strcpy(v132 + 1, "object key");
            nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
              a1,
              4,
              v132,
              v134);
            nlohmann::detail::parse_error::create(101, &v136, v134, &v138);
            v94 = *(a2 + 41);
            *(a2 + 40) = 1;
            if ( v94 )
            {
              switch ( ~(100 * (v139 / 100 / 100)) + v139 / 100 )
              {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                  goto LABEL_180;
                default:
                  break;
              }
            }
            v138 = off_D7D768;
            ___ZNSt13runtime_errorD1Ev(&v140);
            ___ZNSt9exceptionD2Ev(&v138);
            if ( (v134[0] & 1) != 0 )
            {
              ___ZdlPv(v135);
              if ( (v132[0] & 1) == 0 )
                goto LABEL_137;
            }
            else if ( (v132[0] & 1) == 0 )
            {
LABEL_137:
              if ( (v141[0] & 1) == 0 )
                goto LABEL_132;
LABEL_152:
              v85 = v141[2];
              goto LABEL_131;
            }
            ___ZdlPv(v133);
            if ( (v141[0] & 1) == 0 )
              goto LABEL_132;
            goto LABEL_152;
          }
          v62 = v4;
          v63 = *(*(*(a2 + 16) - 8LL) + 8LL);
          v214 = v110;
          v64 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
                  v63,
                  v216,
                  v110);
          v65 = *v64;
          if ( !*v64 )
          {
            v66 = v64;
            std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__construct_node<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              v63,
              &v214,
              &v215);
            v67 = v215;
            v68 = v216[0];
            *v215 = 0;
            v67[1] = 0;
            v67[2] = v68;
            *v66 = v67;
            v69 = **v63;
            if ( v69 )
            {
              *v63 = v69;
              v67 = *v66;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v63 + 8), v67);
            ++*(v63 + 16);
            v65 = v215;
          }
          *(a2 + 32) = v65 + 7;
          v70 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
          *(a1 + 48) = v70;
          if ( v70 != 12 )
          {
            nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
              v7,
              v71,
              v72,
              v73,
              v131);
            v95 = *(a1 + 80);
            v127 = *(a1 + 96);
            BYTE1(v123[2]) = 0;
            WORD1(v123[2]) = 0;
            HIDWORD(v123[2]) = 0;
            strcpy(v123, " object separato");
            v126 = v95;
            nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
              a1,
              12,
              v123,
              v124);
            nlohmann::detail::parse_error::create(101, &v126, v124, &v128);
            v96 = *(a2 + 41);
            *(a2 + 40) = 1;
            if ( v96 )
            {
              switch ( ~(100 * (v129 / 100 / 100)) + v129 / 100 )
              {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                  goto LABEL_180;
                default:
                  break;
              }
            }
            v128 = off_D7D768;
            ___ZNSt13runtime_errorD1Ev(&v130);
            ___ZNSt9exceptionD2Ev(&v128);
            if ( (v124[0] & 1) != 0 )
            {
              ___ZdlPv(v125);
              if ( (v123[0] & 1) == 0 )
                goto LABEL_142;
            }
            else if ( (v123[0] & 1) == 0 )
            {
LABEL_142:
              if ( (v131[0] & 1) == 0 )
                goto LABEL_132;
LABEL_155:
              v85 = v131[2];
              goto LABEL_131;
            }
            ___ZdlPv(v123[2]);
            if ( (v131[0] & 1) == 0 )
              goto LABEL_132;
            goto LABEL_155;
          }
          *(a1 + 48) = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(v7);
          v4 = v62;
          continue;
        }
        if ( v54 == 13 )
          goto LABEL_93;
        if ( v54 == 10 )
        {
LABEL_66:
          *(a2 + 16) -= 8LL;
          v9 = --v201;
          if ( !v201 )
            goto LABEL_96;
          goto LABEL_67;
        }
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v7,
          v55,
          v56,
          v57,
          v151);
        v86 = *(a1 + 96);
        v87 = *(a1 + 80);
        v142[1] = 0;
        v142[0] = 10;
        v147 = v86;
        v143 = 0;
        *(v142 + 1) = *"array";
        v146 = v87;
        *(v142 + 5) = str_186_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13423[4];
        nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
          a1,
          10,
          v142,
          v144);
        nlohmann::detail::parse_error::create(101, &v146, v144, &v148);
        v88 = *(a2 + 41);
        *(a2 + 40) = 1;
        if ( v88 )
        {
          switch ( ~(100 * (v149 / 100 / 100)) + v149 / 100 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
              goto LABEL_180;
            default:
              break;
          }
        }
        v148 = off_D7D768;
        ___ZNSt13runtime_errorD1Ev(&v150);
        ___ZNSt9exceptionD2Ev(&v148);
        if ( (v144[0] & 1) != 0 )
        {
          ___ZdlPv(v145);
          if ( (v142[0] & 1) != 0 )
            goto LABEL_126;
LABEL_118:
          if ( (v151[0] & 1) == 0 )
            goto LABEL_132;
LABEL_127:
          v85 = v151[2];
LABEL_131:
          ___ZdlPv(v85);
          goto LABEL_132;
        }
        if ( (v142[0] & 1) == 0 )
          goto LABEL_118;
LABEL_126:
        ___ZdlPv(v143);
        if ( (v151[0] & 1) != 0 )
          goto LABEL_127;
LABEL_132:
        v76 = 0;
        v77 = v200;
        if ( v200 )
          goto LABEL_97;
        return v76;
      case 0xE:
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v7,
          a2,
          a3,
          a4,
          v171);
        v82 = *(a1 + 96);
        v83 = *(a1 + 80);
        v162[0] = 10;
        v167 = v82;
        v163 = 0;
        v162[1] = 0;
        *(v162 + 1) = *"value";
        v166 = v83;
        *(v162 + 5) = str_181_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13418[4];
        nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
          a1,
          0,
          v162,
          v164);
        nlohmann::detail::parse_error::create(101, &v166, v164, &v168);
        v84 = *(a2 + 41);
        *(a2 + 40) = 1;
        if ( v84 )
        {
          switch ( ~(100 * (v169 / 100 / 100)) + v169 / 100 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
              goto LABEL_180;
            default:
              break;
          }
        }
        v168 = off_D7D768;
        ___ZNSt13runtime_errorD1Ev(&v170);
        ___ZNSt9exceptionD2Ev(&v168);
        if ( (v164[0] & 1) != 0 )
        {
          ___ZdlPv(v165);
          if ( (v162[0] & 1) == 0 )
          {
LABEL_107:
            if ( (v171[0] & 1) == 0 )
              goto LABEL_132;
            goto LABEL_114;
          }
        }
        else if ( (v162[0] & 1) == 0 )
        {
          goto LABEL_107;
        }
        ___ZdlPv(v163);
        if ( (v171[0] & 1) == 0 )
          goto LABEL_132;
LABEL_114:
        v85 = v171[2];
        goto LABEL_131;
      default:
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
          v7,
          a2,
          a3,
          a4,
          v161);
        v79 = *(a1 + 96);
        v80 = *(a1 + 80);
        v152[0] = 10;
        v157 = v79;
        v153 = 0;
        v152[1] = 0;
        *(v152 + 1) = *"value";
        v156 = v80;
        *(v152 + 5) = str_181_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13418[4];
        nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::exception_message(
          a1,
          16,
          v152,
          v154);
        nlohmann::detail::parse_error::create(101, &v156, v154, &v158);
        v81 = *(a2 + 41);
        *(a2 + 40) = 1;
        if ( v81 )
        {
          switch ( ~(100 * (v159 / 100 / 100)) + v159 / 100 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
              goto LABEL_180;
            default:
              break;
          }
        }
        v158 = off_D7D768;
        ___ZNSt13runtime_errorD1Ev(&v160);
        ___ZNSt9exceptionD2Ev(&v158);
        if ( (v154[0] & 1) != 0 )
        {
          ___ZdlPv(v155);
          if ( (v152[0] & 1) == 0 )
          {
LABEL_102:
            if ( (v161[0] & 1) == 0 )
              goto LABEL_132;
            goto LABEL_111;
          }
        }
        else if ( (v152[0] & 1) == 0 )
        {
          goto LABEL_102;
        }
        ___ZdlPv(v153);
        if ( (v161[0] & 1) == 0 )
          goto LABEL_132;
LABEL_111:
        v85 = v161[2];
        goto LABEL_131;
    }
  }
}
// A64300: variable 'v55' is possibly undefined
// A64300: variable 'v56' is possibly undefined
// A64300: variable 'v57' is possibly undefined
// A63EE0: variable 'v4' is possibly undefined
// A640A4: variable 'a2' is possibly undefined
// A640A4: variable 'a3' is possibly undefined
// A640A4: variable 'a4' is possibly undefined
// A6455C: variable 'v59' is possibly undefined
// A6455C: variable 'v60' is possibly undefined
// A6455C: variable 'v61' is possibly undefined
// A6465C: variable 'v71' is possibly undefined
// A6465C: variable 'v72' is possibly undefined
// A6465C: variable 'v73' is possibly undefined
// A64760: variable 'v97' is possibly undefined
// A64760: variable 'v98' is possibly undefined
// A64760: variable 'v99' is possibly undefined
// A648F8: variable 'v33' is possibly undefined
// A648F8: variable 'v34' is possibly undefined
// A648F8: variable 'v35' is possibly undefined
// A649FC: variable 'v43' is possibly undefined
// A649FC: variable 'v44' is possibly undefined
// A649FC: variable 'v45' is possibly undefined
// D7D768: using guessed type void (__fastcall *off_D7D768[2])(nlohmann::detail::exception *__hidden this);
