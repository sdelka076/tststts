//
// Group: nlohmanndetaillexernlohmannbasic_jsonstdmapstdvectorstdstringboollongunsignedlon
// Total functions: 7
//

//----- (000000000099037C) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan_number(
        __int64 a1)
{
  _WORD *v1; // x20
  _BYTE *v3; // x21
  unsigned __int64 v4; // x8
  int v5; // w23
  bool v6; // cc
  unsigned __int64 v7; // x8
  __int64 v8; // x8
  unsigned __int64 v9; // x22
  _BYTE *v10; // x0
  int v11; // w21
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x22
  unsigned __int64 v14; // x1
  char *v15; // x8
  char *v16; // x8
  int v17; // w22
  char *v18; // x21
  char *v19; // x8
  char *v20; // x8
  __int64 v21; // x0
  unsigned __int64 v22; // x8
  int v23; // w23
  unsigned __int64 v24; // x24
  unsigned __int64 v25; // x1
  unsigned __int64 v26; // x8
  int v27; // w22
  unsigned __int64 v28; // x23
  unsigned __int64 v29; // x1
  unsigned __int64 v30; // x8
  unsigned __int64 v31; // x21
  unsigned __int64 v32; // x1
  unsigned __int64 v33; // x8
  char v34; // w22
  unsigned __int64 v35; // x23
  unsigned __int64 v36; // x1
  char *v37; // x8
  unsigned __int64 v38; // x8
  int v39; // w21
  unsigned __int64 v40; // x22
  unsigned __int64 v41; // x1
  const char *v42; // x8
  unsigned __int64 v43; // x8
  unsigned __int64 v44; // x21
  unsigned __int64 v45; // x1
  char *v46; // x8
  char *v47; // x8
  char *v48; // x8
  char *v49; // x8
  unsigned __int64 v50; // x8
  int v51; // w22
  unsigned __int64 v52; // x23
  unsigned __int64 v53; // x1
  unsigned __int64 v54; // x8
  unsigned __int64 v55; // x1
  char *v56; // x8
  char *v57; // x8
  int v58; // w0
  unsigned __int64 v59; // x8
  int v60; // w21
  unsigned __int64 v61; // x22
  unsigned __int64 v62; // x1
  char *v63; // x8
  char *v64; // x8
  unsigned __int64 v65; // x8
  char v66; // w21
  unsigned __int64 v67; // x22
  unsigned __int64 v68; // x1
  unsigned __int64 v69; // x8
  int v70; // w21
  unsigned __int64 v71; // x22
  unsigned __int64 v72; // x1
  char *v73; // x8
  int v74; // w0
  unsigned __int64 v75; // x8
  int v76; // w21
  unsigned __int64 v77; // x22
  unsigned __int64 v78; // x1
  char *v79; // x8
  unsigned __int64 v80; // x8
  int v81; // w21
  unsigned __int64 v82; // x22
  unsigned __int64 v83; // x1
  char *v84; // x8
  char *v85; // x8
  unsigned __int64 v86; // x8
  unsigned __int64 v87; // x1
  unsigned __int64 v88; // x8
  int v89; // w21
  unsigned __int64 v90; // x22
  unsigned __int64 v91; // x1
  char *v92; // x8
  char *v93; // x8
  char *v94; // x8
  char *v95; // x8
  unsigned __int64 v96; // x8
  int v97; // w22
  unsigned __int64 v98; // x23
  unsigned __int64 v99; // x1
  _QWORD *v100; // x8
  __int64 v101; // x9
  __int64 v102; // x10
  _DWORD *v103; // x21
  const char *v104; // x0
  const char *v105; // x0
  unsigned __int64 v106; // x0
  __int64 v108; // x0
  const char *v109; // x0
  char *v110; // x8
  char *v111; // x8
  char *v112; // [xsp+8h] [xbp-38h] BYREF

  v1 = (a1 + 72);
  if ( (*(a1 + 72) & 1) != 0 )
  {
    **(a1 + 88) = 0;
    *(a1 + 80) = 0;
  }
  else
  {
    *v1 = 0;
  }
  v3 = *(a1 + 48);
  v4 = *(a1 + 64);
  v5 = *(a1 + 16);
  *(a1 + 56) = v3;
  v6 = v4 > v3;
  v7 = v4 - v3;
  if ( v6 )
  {
    *v3 = v5;
    *(a1 + 56) = v3 + 1;
  }
  else
  {
    if ( v7 > 0x3FFFFFFFFFFFFFFELL )
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v8 = 2 * v7;
      if ( v8 )
        v9 = v8;
      else
        v9 = 1;
    }
    v10 = ___Znwm(v9);
    *v10 = v5;
    *(a1 + 48) = v10;
    *(a1 + 56) = v10 + 1;
    *(a1 + 64) = &v10[v9];
    if ( v3 )
      ___ZdlPv(v3);
  }
  v11 = *(a1 + 16);
  if ( (v11 - 49) < 9 )
  {
    v12 = *v1;
    if ( (v12 & 1) != 0 )
    {
      v13 = *(a1 + 80);
      v14 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
      if ( v13 != v14 )
        goto LABEL_20;
    }
    else
    {
      v13 = v12 >> 1;
      v14 = 22;
      if ( v12 >> 1 != 22 )
      {
LABEL_20:
        if ( (v12 & 1) != 0 )
        {
          v15 = *(a1 + 88);
          *(a1 + 80) = v13 + 1;
        }
        else
        {
          *v1 = 2 * v13 + 2;
          v15 = v1 + 1;
        }
        v16 = &v15[v13];
        *v16 = v11;
        v17 = 5;
LABEL_24:
        v18 = v1 + 1;
        v16[1] = 0;
        while ( 1 )
        {
          v21 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
          if ( (v21 - 48) >= 0xA )
          {
            if ( v21 != 46 )
            {
              if ( v21 != 69 && v21 != 101 )
                goto LABEL_174;
              v26 = *(a1 + 72);
              v27 = *(a1 + 16);
              if ( (v26 & 1) != 0 )
              {
                v28 = *(a1 + 80);
                v29 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
                if ( v28 != v29 )
                  goto LABEL_51;
LABEL_50:
                std::string::__grow_by(v1, v29, 1u, v29, v29, 0, 0);
                LOBYTE(v26) = *v1;
              }
              else
              {
                v28 = v26 >> 1;
                v29 = 22;
                if ( v26 >> 1 == 22 )
                  goto LABEL_50;
              }
LABEL_51:
              if ( (v26 & 1) == 0 )
                goto LABEL_122;
LABEL_52:
              v18 = *(a1 + 88);
              *(a1 + 80) = v28 + 1;
              goto LABEL_123;
            }
            v33 = *(a1 + 72);
            v34 = *(a1 + 128);
            if ( (v33 & 1) != 0 )
            {
              v35 = *(a1 + 80);
              v36 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v35 != v36 )
              {
LABEL_55:
                if ( (v33 & 1) != 0 )
                {
                  v18 = *(a1 + 88);
                  *(a1 + 80) = v35 + 1;
                }
                else
                {
                  *v1 = 2 * v35 + 2;
                }
                v37 = &v18[v35];
                v18[v35] = v34;
                goto LABEL_59;
              }
            }
            else
            {
              v35 = v33 >> 1;
              v36 = 22;
              if ( v33 >> 1 != 22 )
                goto LABEL_55;
            }
            std::string::__grow_by(v1, v36, 1u, v36, v36, 0, 0);
            LOBYTE(v33) = *v1;
            goto LABEL_55;
          }
          v22 = *(a1 + 72);
          v23 = *(a1 + 16);
          if ( (v22 & 1) == 0 )
            break;
          v24 = *(a1 + 80);
          v25 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
          if ( v24 == v25 )
            goto LABEL_32;
LABEL_33:
          if ( (v22 & 1) != 0 )
          {
            v19 = *(a1 + 88);
            *(a1 + 80) = v24 + 1;
          }
          else
          {
            *v1 = 2 * v24 + 2;
            v19 = v1 + 1;
          }
          v20 = &v19[v24];
          *v20 = v23;
          v20[1] = 0;
        }
        v24 = v22 >> 1;
        v25 = 22;
        if ( v22 >> 1 != 22 )
          goto LABEL_33;
LABEL_32:
        std::string::__grow_by(v1, v25, 1u, v25, v25, 0, 0);
        LOBYTE(v22) = *v1;
        goto LABEL_33;
      }
    }
    std::string::__grow_by(v1, v14, 1u, v14, v14, 0, 0);
    LOBYTE(v12) = *v1;
    goto LABEL_20;
  }
  if ( v11 != 48 )
  {
    if ( v11 != 45 )
      goto LABEL_98;
    v30 = *v1;
    if ( (v30 & 1) != 0 )
    {
      v31 = *(a1 + 80);
      v32 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
      if ( v31 != v32 )
        goto LABEL_90;
    }
    else
    {
      v31 = v30 >> 1;
      v32 = 22;
      if ( v30 >> 1 != 22 )
      {
LABEL_90:
        if ( (v30 & 1) != 0 )
        {
          v56 = *(a1 + 88);
          *(a1 + 80) = v31 + 1;
        }
        else
        {
          *v1 = 2 * v31 + 2;
          v56 = v1 + 1;
        }
        *&v56[v31] = 45;
LABEL_98:
        v58 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
        if ( (v58 - 49) < 9 )
        {
          v59 = *(a1 + 72);
          v60 = *(a1 + 16);
          if ( (v59 & 1) != 0 )
          {
            v61 = *(a1 + 80);
            v62 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
            if ( v61 != v62 )
              goto LABEL_104;
          }
          else
          {
            v61 = v59 >> 1;
            v62 = 22;
            if ( v59 >> 1 != 22 )
            {
LABEL_104:
              if ( (v59 & 1) != 0 )
              {
                v63 = *(a1 + 88);
                *(a1 + 80) = v61 + 1;
              }
              else
              {
                *v1 = 2 * v61 + 2;
                v63 = v1 + 1;
              }
              v16 = &v63[v61];
              v17 = 6;
              *v16 = v60;
              goto LABEL_24;
            }
          }
          std::string::__grow_by(v1, v62, 1u, v62, v62, 0, 0);
          LOBYTE(v59) = *v1;
          goto LABEL_104;
        }
        if ( v58 != 48 )
        {
          v42 = "invalid number; expected digit after '-'";
          goto LABEL_196;
        }
        v88 = *(a1 + 72);
        v89 = *(a1 + 16);
        if ( (v88 & 1) != 0 )
        {
          v90 = *(a1 + 80);
          v91 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
          if ( v90 != v91 )
            goto LABEL_205;
        }
        else
        {
          v90 = v88 >> 1;
          v91 = 22;
          if ( v88 >> 1 != 22 )
          {
LABEL_205:
            if ( (v88 & 1) != 0 )
            {
              v111 = *(a1 + 88);
              *(a1 + 80) = v90 + 1;
            }
            else
            {
              *v1 = 2 * v90 + 2;
              v111 = v1 + 1;
            }
            v64 = &v111[v90];
            *v64 = v89;
            v17 = 6;
            goto LABEL_110;
          }
        }
        std::string::__grow_by(v1, v91, 1u, v91, v91, 0, 0);
        LOBYTE(v88) = *v1;
        goto LABEL_205;
      }
    }
    std::string::__grow_by(v1, v32, 1u, v32, v32, 0, 0);
    LOBYTE(v30) = *v1;
    goto LABEL_90;
  }
  v43 = *v1;
  if ( (v43 & 1) != 0 )
  {
    v44 = *(a1 + 80);
    v45 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
    if ( v44 != v45 )
      goto LABEL_94;
    goto LABEL_93;
  }
  v44 = v43 >> 1;
  v45 = 22;
  if ( v43 >> 1 == 22 )
  {
LABEL_93:
    std::string::__grow_by(v1, v45, 1u, v45, v45, 0, 0);
    LOBYTE(v43) = *v1;
  }
LABEL_94:
  if ( (v43 & 1) != 0 )
  {
    v57 = *(a1 + 88);
    *(a1 + 80) = v44 + 1;
  }
  else
  {
    *v1 = 2 * v44 + 2;
    v57 = v1 + 1;
  }
  v64 = &v57[v44];
  v17 = 5;
  *v64 = 48;
LABEL_110:
  v64[1] = 0;
  v21 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
  if ( v21 == 101 || v21 == 69 )
  {
    v69 = *(a1 + 72);
    v70 = *(a1 + 16);
    if ( (v69 & 1) != 0 )
    {
      v71 = *(a1 + 80);
      v72 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
      if ( v71 != v72 )
        goto LABEL_154;
    }
    else
    {
      v71 = v69 >> 1;
      v72 = 22;
      if ( v69 >> 1 != 22 )
      {
LABEL_154:
        if ( (v69 & 1) != 0 )
        {
          v92 = *(a1 + 88);
          *(a1 + 80) = v71 + 1;
        }
        else
        {
          *v1 = 2 * v71 + 2;
          v92 = v1 + 1;
        }
        v73 = &v92[v71];
        *v73 = v70;
        goto LABEL_124;
      }
    }
    std::string::__grow_by(v1, v72, 1u, v72, v72, 0, 0);
    LOBYTE(v69) = *v1;
    goto LABEL_154;
  }
  if ( v21 != 46 )
    goto LABEL_174;
  v65 = *(a1 + 72);
  v66 = *(a1 + 128);
  if ( (v65 & 1) != 0 )
  {
    v67 = *(a1 + 80);
    v68 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
    if ( v67 != v68 )
      goto LABEL_199;
    goto LABEL_198;
  }
  v67 = v65 >> 1;
  v68 = 22;
  if ( v65 >> 1 == 22 )
  {
LABEL_198:
    std::string::__grow_by(v1, v68, 1u, v68, v68, 0, 0);
    LOBYTE(v65) = *v1;
  }
LABEL_199:
  if ( (v65 & 1) != 0 )
  {
    v110 = *(a1 + 88);
    *(a1 + 80) = v67 + 1;
  }
  else
  {
    *v1 = 2 * v67 + 2;
    v110 = v1 + 1;
  }
  v37 = &v110[v67];
  *v37 = v66;
LABEL_59:
  v37[1] = 0;
  if ( nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1)
     - 48 > 9 )
  {
    v42 = "invalid number; expected digit after '.'";
LABEL_196:
    *(a1 + 96) = v42;
    return 14;
  }
  v38 = *(a1 + 72);
  v39 = *(a1 + 16);
  if ( (v38 & 1) != 0 )
  {
    v40 = *(a1 + 80);
    v41 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
    if ( v40 != v41 )
      goto LABEL_69;
    goto LABEL_68;
  }
  v40 = v38 >> 1;
  v41 = 22;
  if ( v38 >> 1 == 22 )
  {
LABEL_68:
    std::string::__grow_by(v1, v41, 1u, v41, v41, 0, 0);
    LOBYTE(v38) = *v1;
  }
LABEL_69:
  if ( (v38 & 1) != 0 )
  {
    v46 = *(a1 + 88);
    *(a1 + 80) = v40 + 1;
  }
  else
  {
    *v1 = 2 * v40 + 2;
    v46 = v1 + 1;
  }
  v47 = &v46[v40];
  *v47 = v39;
  v18 = v1 + 1;
  v47[1] = 0;
  while ( 1 )
  {
    v21 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
    if ( (v21 - 48) >= 0xA )
      break;
    v50 = *(a1 + 72);
    v51 = *(a1 + 16);
    if ( (v50 & 1) == 0 )
    {
      v52 = v50 >> 1;
      v53 = 22;
      if ( v50 >> 1 != 22 )
        goto LABEL_81;
LABEL_80:
      std::string::__grow_by(v1, v53, 1u, v53, v53, 0, 0);
      LOBYTE(v50) = *v1;
      goto LABEL_81;
    }
    v52 = *(a1 + 80);
    v53 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
    if ( v52 == v53 )
      goto LABEL_80;
LABEL_81:
    if ( (v50 & 1) != 0 )
    {
      v48 = *(a1 + 88);
      *(a1 + 80) = v52 + 1;
    }
    else
    {
      *v1 = 2 * v52 + 2;
      v48 = v1 + 1;
    }
    v49 = &v48[v52];
    *v49 = v51;
    v49[1] = 0;
  }
  if ( v21 != 69 && v21 != 101 )
    goto LABEL_173;
  v54 = *(a1 + 72);
  v27 = *(a1 + 16);
  if ( (v54 & 1) == 0 )
  {
    v28 = v54 >> 1;
    v55 = 22;
    if ( v54 >> 1 != 22 )
      goto LABEL_121;
    goto LABEL_120;
  }
  v28 = *(a1 + 80);
  v55 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
  if ( v28 == v55 )
  {
LABEL_120:
    std::string::__grow_by(v1, v55, 1u, v55, v55, 0, 0);
    LOBYTE(v54) = *v1;
  }
LABEL_121:
  if ( (v54 & 1) != 0 )
    goto LABEL_52;
LABEL_122:
  *v1 = 2 * v28 + 2;
LABEL_123:
  v73 = &v18[v28];
  v18[v28] = v27;
LABEL_124:
  v73[1] = 0;
  v74 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
  if ( (v74 - 48) < 0xA )
  {
    v75 = *(a1 + 72);
    v76 = *(a1 + 16);
    if ( (v75 & 1) != 0 )
    {
      v77 = *(a1 + 80);
      v78 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
      if ( v77 != v78 )
      {
LABEL_130:
        if ( (v75 & 1) != 0 )
          goto LABEL_131;
LABEL_161:
        *v1 = 2 * v77 + 2;
        v79 = v1 + 1;
        goto LABEL_162;
      }
    }
    else
    {
      v77 = v75 >> 1;
      v78 = 22;
      if ( v75 >> 1 != 22 )
        goto LABEL_130;
    }
    std::string::__grow_by(v1, v78, 1u, v78, v78, 0, 0);
    LOBYTE(v75) = *v1;
    goto LABEL_130;
  }
  if ( v74 != 45 && v74 != 43 )
  {
    v42 = "invalid number; expected '+', '-', or digit after exponent";
    goto LABEL_196;
  }
  v80 = *(a1 + 72);
  v81 = *(a1 + 16);
  if ( (v80 & 1) == 0 )
  {
    v82 = v80 >> 1;
    v83 = 22;
    if ( v80 >> 1 != 22 )
      goto LABEL_140;
    goto LABEL_139;
  }
  v82 = *(a1 + 80);
  v83 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
  if ( v82 == v83 )
  {
LABEL_139:
    std::string::__grow_by(v1, v83, 1u, v83, v83, 0, 0);
    LOBYTE(v80) = *v1;
  }
LABEL_140:
  if ( (v80 & 1) != 0 )
  {
    v84 = *(a1 + 88);
    *(a1 + 80) = v82 + 1;
  }
  else
  {
    *v1 = 2 * v82 + 2;
    v84 = v1 + 1;
  }
  v85 = &v84[v82];
  *v85 = v81;
  v85[1] = 0;
  if ( nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1)
     - 48 >= 0xA )
  {
    v42 = "invalid number; expected digit after exponent sign";
    goto LABEL_196;
  }
  v86 = *(a1 + 72);
  v76 = *(a1 + 16);
  if ( (v86 & 1) != 0 )
  {
    v77 = *(a1 + 80);
    v87 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
    if ( v77 != v87 )
      goto LABEL_160;
LABEL_159:
    std::string::__grow_by(v1, v87, 1u, v87, v87, 0, 0);
    LOBYTE(v86) = *v1;
  }
  else
  {
    v77 = v86 >> 1;
    v87 = 22;
    if ( v86 >> 1 == 22 )
      goto LABEL_159;
  }
LABEL_160:
  if ( (v86 & 1) == 0 )
    goto LABEL_161;
LABEL_131:
  v79 = *(a1 + 88);
  *(a1 + 80) = v77 + 1;
LABEL_162:
  v93 = &v79[v77];
  *v93 = v76;
  v93[1] = 0;
  v21 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
  if ( (v21 - 48) <= 9 )
  {
    while ( 2 )
    {
      v96 = *(a1 + 72);
      v97 = *(a1 + 16);
      if ( (v96 & 1) != 0 )
      {
        v98 = *(a1 + 80);
        v99 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
        if ( v98 != v99 )
        {
LABEL_171:
          if ( (v96 & 1) != 0 )
          {
            v94 = *(a1 + 88);
            *(a1 + 80) = v98 + 1;
          }
          else
          {
            *v1 = 2 * v98 + 2;
            v94 = v1 + 1;
          }
          v95 = &v94[v98];
          *v95 = v97;
          v95[1] = 0;
          v21 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
          if ( (v21 - 48) >= 0xA )
            goto LABEL_173;
          continue;
        }
      }
      else
      {
        v98 = v96 >> 1;
        v99 = 22;
        if ( v96 >> 1 != 22 )
          goto LABEL_171;
      }
      break;
    }
    std::string::__grow_by(v1, v99, 1u, v99, v99, 0, 0);
    LOBYTE(v96) = *v1;
    goto LABEL_171;
  }
LABEL_173:
  v17 = 7;
LABEL_174:
  v100 = (a1 + 32);
  v101 = *(a1 + 32);
  v102 = *(a1 + 24);
  *(a1 + 20) = 1;
  *(a1 + 24) = v102 - 1;
  if ( v101 || (v100 = (a1 + 40), (v101 = *(a1 + 40)) != 0) )
    *v100 = v101 - 1;
  if ( *(a1 + 16) != -1 )
    --*(a1 + 56);
  v112 = 0;
  v103 = ____errno(v21);
  *v103 = 0;
  if ( v17 == 6 )
  {
    if ( (*v1 & 1) != 0 )
      v105 = *(a1 + 88);
    else
      v105 = v1 + 1;
    v108 = __strtoll(v105, &v112, 10);
    if ( *v103 )
      goto LABEL_190;
    *(a1 + 104) = v108;
    return 6;
  }
  else
  {
    if ( v17 == 5 )
    {
      v104 = (*v1 & 1) != 0 ? *(a1 + 88) : v1 + 1;
      v106 = __strtoull(v104, &v112, 10);
      if ( !*v103 )
      {
        *(a1 + 112) = v106;
        return 5;
      }
    }
LABEL_190:
    if ( (*(a1 + 72) & 1) != 0 )
      v109 = *(a1 + 88);
    else
      v109 = v1 + 1;
    *(a1 + 120) = __strtod(v109, &v112);
    return 7;
  }
}
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);

//----- (0000000000995D18) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan_string(
        __int64 a1)
{
  _WORD *v1; // x20
  _BYTE *v3; // x21
  unsigned __int64 v4; // x8
  int v5; // w23
  bool v6; // cc
  unsigned __int64 v7; // x8
  __int64 v8; // x8
  unsigned __int64 v9; // x22
  _BYTE *v10; // x0
  char *v11; // x8
  char *v12; // x8
  int v13; // w8
  __int64 result; // x0
  unsigned __int64 v15; // x8
  int v16; // w21
  unsigned __int64 v17; // x24
  unsigned __int64 v18; // x1
  __int128 *v19; // x1
  __int64 v20; // x2
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x21
  unsigned __int64 v23; // x1
  char *v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x21
  unsigned __int64 v27; // x1
  char *v28; // x8
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // x21
  unsigned __int64 v31; // x1
  char *v32; // x8
  unsigned __int64 v33; // x8
  unsigned __int64 v34; // x21
  unsigned __int64 v35; // x1
  char *v36; // x8
  unsigned __int64 v37; // x8
  unsigned __int64 v38; // x21
  unsigned __int64 v39; // x1
  char *v40; // x8
  unsigned __int64 v41; // x8
  unsigned __int64 v42; // x21
  unsigned __int64 v43; // x1
  char *v44; // x8
  unsigned __int64 v45; // x8
  unsigned __int64 v46; // x21
  unsigned __int64 v47; // x1
  char *v48; // x8
  unsigned __int64 v49; // x8
  unsigned __int64 v50; // x21
  unsigned __int64 v51; // x1
  char *v52; // x8
  int codepoint; // w0
  unsigned int v54; // w0
  unsigned __int64 v55; // x8
  unsigned int v56; // w24
  unsigned __int64 v57; // x25
  unsigned __int64 v58; // x1
  unsigned __int64 v59; // x8
  unsigned int v60; // w24
  unsigned __int64 v61; // x25
  unsigned __int64 v62; // x1
  unsigned __int64 v63; // x8
  unsigned __int64 v64; // x25
  unsigned __int64 v65; // x1
  char *v66; // x8
  char *v67; // x8
  char *v68; // x8
  char *v69; // x8
  char *v70; // x8
  unsigned __int64 v71; // x8
  unsigned __int64 v72; // x25
  unsigned __int64 v73; // x1
  char *v74; // x8
  char *v75; // x8
  const char *v76; // x8
  __int128 v77; // [xsp+0h] [xbp-D0h] BYREF
  __int64 v78; // [xsp+10h] [xbp-C0h]
  __int128 v79; // [xsp+20h] [xbp-B0h] BYREF
  __int64 v80; // [xsp+30h] [xbp-A0h]
  __int128 v81; // [xsp+40h] [xbp-90h] BYREF
  __int64 v82; // [xsp+50h] [xbp-80h]
  __int128 v83; // [xsp+60h] [xbp-70h] BYREF
  __int128 v84; // [xsp+70h] [xbp-60h] BYREF
  __int128 v85; // [xsp+80h] [xbp-50h] BYREF
  __int64 v86; // [xsp+98h] [xbp-38h] BYREF

  v1 = (a1 + 72);
  if ( (*(a1 + 72) & 1) != 0 )
  {
    **(a1 + 88) = 0;
    *(a1 + 80) = 0;
  }
  else
  {
    *v1 = 0;
  }
  v3 = *(a1 + 48);
  v4 = *(a1 + 64);
  v5 = *(a1 + 16);
  *(a1 + 56) = v3;
  v6 = v4 > v3;
  v7 = v4 - v3;
  if ( v6 )
  {
    *v3 = v5;
    *(a1 + 56) = v3 + 1;
  }
  else
  {
    if ( v7 > 0x3FFFFFFFFFFFFFFELL )
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v8 = 2 * v7;
      if ( v8 )
        v9 = v8;
      else
        v9 = 1;
    }
    v10 = ___Znwm(v9);
    *v10 = v5;
    *(a1 + 48) = v10;
    *(a1 + 56) = v10 + 1;
    *(a1 + 64) = &v10[v9];
    if ( v3 )
      ___ZdlPv(v3);
  }
  while ( 2 )
  {
    v13 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1)
        + 1;
    result = 4;
    switch ( v13 )
    {
      case 0:
        v76 = "invalid string: missing closing quote";
        goto LABEL_197;
      case 1:
        v76 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
        goto LABEL_197;
      case 2:
        v76 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
        goto LABEL_197;
      case 3:
        v76 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
        goto LABEL_197;
      case 4:
        v76 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
        goto LABEL_197;
      case 5:
        v76 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
        goto LABEL_197;
      case 6:
        v76 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
        goto LABEL_197;
      case 7:
        v76 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
        goto LABEL_197;
      case 8:
        v76 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
        goto LABEL_197;
      case 9:
        v76 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
        goto LABEL_197;
      case 10:
        v76 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
        goto LABEL_197;
      case 11:
        v76 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
        goto LABEL_197;
      case 12:
        v76 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
        goto LABEL_197;
      case 13:
        v76 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
        goto LABEL_197;
      case 14:
        v76 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
        goto LABEL_197;
      case 15:
        v76 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
        goto LABEL_197;
      case 16:
        v76 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
        goto LABEL_197;
      case 17:
        v76 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
        goto LABEL_197;
      case 18:
        v76 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
        goto LABEL_197;
      case 19:
        v76 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
        goto LABEL_197;
      case 20:
        v76 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
        goto LABEL_197;
      case 21:
        v76 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
        goto LABEL_197;
      case 22:
        v76 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
        goto LABEL_197;
      case 23:
        v76 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
        goto LABEL_197;
      case 24:
        v76 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
        goto LABEL_197;
      case 25:
        v76 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
        goto LABEL_197;
      case 26:
        v76 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
        goto LABEL_197;
      case 27:
        v76 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
        goto LABEL_197;
      case 28:
        v76 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
        goto LABEL_197;
      case 29:
        v76 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
        goto LABEL_197;
      case 30:
        v76 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
        goto LABEL_197;
      case 31:
        v76 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
        goto LABEL_197;
      case 32:
        v76 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
        goto LABEL_197;
      case 33:
      case 34:
      case 36:
      case 37:
      case 38:
      case 39:
      case 40:
      case 41:
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
      case 48:
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
      case 55:
      case 56:
      case 57:
      case 58:
      case 59:
      case 60:
      case 61:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 70:
      case 71:
      case 72:
      case 73:
      case 74:
      case 75:
      case 76:
      case 77:
      case 78:
      case 79:
      case 80:
      case 81:
      case 82:
      case 83:
      case 84:
      case 85:
      case 86:
      case 87:
      case 88:
      case 89:
      case 90:
      case 91:
      case 92:
      case 94:
      case 95:
      case 96:
      case 97:
      case 98:
      case 99:
      case 100:
      case 101:
      case 102:
      case 103:
      case 104:
      case 105:
      case 106:
      case 107:
      case 108:
      case 109:
      case 110:
      case 111:
      case 112:
      case 113:
      case 114:
      case 115:
      case 116:
      case 117:
      case 118:
      case 119:
      case 120:
      case 121:
      case 122:
      case 123:
      case 124:
      case 125:
      case 126:
      case 127:
      case 128:
        v15 = *(a1 + 72);
        v16 = *(a1 + 16);
        if ( (v15 & 1) != 0 )
          goto LABEL_19;
        goto LABEL_118;
      case 35:
        return result;
      case 93:
        switch ( nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) )
        {
          case '"':
            v21 = *v1;
            if ( (v21 & 1) != 0 )
            {
              v22 = *(a1 + 80);
              v23 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v22 != v23 )
                goto LABEL_31;
LABEL_30:
              std::string::__grow_by(v1, v23, 1u, v23, v23, 0, 0);
              LOBYTE(v21) = *v1;
              goto LABEL_31;
            }
            v22 = v21 >> 1;
            v23 = 22;
            if ( v21 >> 1 == 22 )
              goto LABEL_30;
LABEL_31:
            if ( (v21 & 1) != 0 )
            {
              v24 = *(a1 + 88);
              *(a1 + 80) = v22 + 1;
            }
            else
            {
              *v1 = 2 * v22 + 2;
              v24 = v1 + 1;
            }
            *&v24[v22] = 34;
            continue;
          case '/':
            v25 = *v1;
            if ( (v25 & 1) != 0 )
            {
              v26 = *(a1 + 80);
              v27 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v26 != v27 )
                goto LABEL_40;
LABEL_39:
              std::string::__grow_by(v1, v27, 1u, v27, v27, 0, 0);
              LOBYTE(v25) = *v1;
              goto LABEL_40;
            }
            v26 = v25 >> 1;
            v27 = 22;
            if ( v25 >> 1 == 22 )
              goto LABEL_39;
LABEL_40:
            if ( (v25 & 1) != 0 )
            {
              v28 = *(a1 + 88);
              *(a1 + 80) = v26 + 1;
            }
            else
            {
              *v1 = 2 * v26 + 2;
              v28 = v1 + 1;
            }
            *&v28[v26] = 47;
            continue;
          case '\\':
            v29 = *v1;
            if ( (v29 & 1) != 0 )
            {
              v30 = *(a1 + 80);
              v31 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v30 != v31 )
                goto LABEL_45;
LABEL_44:
              std::string::__grow_by(v1, v31, 1u, v31, v31, 0, 0);
              LOBYTE(v29) = *v1;
              goto LABEL_45;
            }
            v30 = v29 >> 1;
            v31 = 22;
            if ( v29 >> 1 == 22 )
              goto LABEL_44;
LABEL_45:
            if ( (v29 & 1) != 0 )
            {
              v32 = *(a1 + 88);
              *(a1 + 80) = v30 + 1;
            }
            else
            {
              *v1 = 2 * v30 + 2;
              v32 = v1 + 1;
            }
            *&v32[v30] = 92;
            continue;
          case 'b':
            v33 = *v1;
            if ( (v33 & 1) != 0 )
            {
              v34 = *(a1 + 80);
              v35 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v34 != v35 )
                goto LABEL_50;
LABEL_49:
              std::string::__grow_by(v1, v35, 1u, v35, v35, 0, 0);
              LOBYTE(v33) = *v1;
              goto LABEL_50;
            }
            v34 = v33 >> 1;
            v35 = 22;
            if ( v33 >> 1 == 22 )
              goto LABEL_49;
LABEL_50:
            if ( (v33 & 1) != 0 )
            {
              v36 = *(a1 + 88);
              *(a1 + 80) = v34 + 1;
            }
            else
            {
              *v1 = 2 * v34 + 2;
              v36 = v1 + 1;
            }
            *&v36[v34] = 8;
            continue;
          case 'f':
            v37 = *v1;
            if ( (v37 & 1) != 0 )
            {
              v38 = *(a1 + 80);
              v39 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v38 != v39 )
                goto LABEL_55;
LABEL_54:
              std::string::__grow_by(v1, v39, 1u, v39, v39, 0, 0);
              LOBYTE(v37) = *v1;
              goto LABEL_55;
            }
            v38 = v37 >> 1;
            v39 = 22;
            if ( v37 >> 1 == 22 )
              goto LABEL_54;
LABEL_55:
            if ( (v37 & 1) != 0 )
            {
              v40 = *(a1 + 88);
              *(a1 + 80) = v38 + 1;
            }
            else
            {
              *v1 = 2 * v38 + 2;
              v40 = v1 + 1;
            }
            *&v40[v38] = 12;
            continue;
          case 'n':
            v41 = *v1;
            if ( (v41 & 1) != 0 )
            {
              v42 = *(a1 + 80);
              v43 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v42 != v43 )
                goto LABEL_60;
LABEL_59:
              std::string::__grow_by(v1, v43, 1u, v43, v43, 0, 0);
              LOBYTE(v41) = *v1;
              goto LABEL_60;
            }
            v42 = v41 >> 1;
            v43 = 22;
            if ( v41 >> 1 == 22 )
              goto LABEL_59;
LABEL_60:
            if ( (v41 & 1) != 0 )
            {
              v44 = *(a1 + 88);
              *(a1 + 80) = v42 + 1;
            }
            else
            {
              *v1 = 2 * v42 + 2;
              v44 = v1 + 1;
            }
            *&v44[v42] = 10;
            continue;
          case 'r':
            v45 = *v1;
            if ( (v45 & 1) != 0 )
            {
              v46 = *(a1 + 80);
              v47 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v46 != v47 )
                goto LABEL_65;
LABEL_64:
              std::string::__grow_by(v1, v47, 1u, v47, v47, 0, 0);
              LOBYTE(v45) = *v1;
              goto LABEL_65;
            }
            v46 = v45 >> 1;
            v47 = 22;
            if ( v45 >> 1 == 22 )
              goto LABEL_64;
LABEL_65:
            if ( (v45 & 1) != 0 )
            {
              v48 = *(a1 + 88);
              *(a1 + 80) = v46 + 1;
            }
            else
            {
              *v1 = 2 * v46 + 2;
              v48 = v1 + 1;
            }
            *&v48[v46] = 13;
            continue;
          case 't':
            v49 = *v1;
            if ( (v49 & 1) != 0 )
            {
              v50 = *(a1 + 80);
              v51 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v50 != v51 )
                goto LABEL_70;
LABEL_69:
              std::string::__grow_by(v1, v51, 1u, v51, v51, 0, 0);
              LOBYTE(v49) = *v1;
              goto LABEL_70;
            }
            v50 = v49 >> 1;
            v51 = 22;
            if ( v49 >> 1 == 22 )
              goto LABEL_69;
LABEL_70:
            if ( (v49 & 1) != 0 )
            {
              v52 = *(a1 + 88);
              *(a1 + 80) = v50 + 1;
            }
            else
            {
              *v1 = 2 * v50 + 2;
              v52 = v1 + 1;
            }
            *&v52[v50] = 9;
            continue;
          case 'u':
            codepoint = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_codepoint(a1);
            if ( codepoint == -1 )
              goto LABEL_200;
            v16 = codepoint;
            if ( (codepoint & 0xFFFFFC00) != 0xD800 )
            {
              if ( (codepoint & 0xFFFFFC00) == 0xDC00 )
              {
                v76 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
                goto LABEL_197;
              }
              if ( codepoint <= 127 )
                goto LABEL_117;
LABEL_79:
              if ( v16 > 2047 )
              {
                if ( v16 < 0x10000 )
                {
                  v59 = *v1;
                  v60 = (v16 >> 12) | 0xFFFFFFE0;
                  if ( (v59 & 1) != 0 )
                  {
                    v61 = *(a1 + 80);
                    v62 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
                    if ( v61 != v62 )
                      goto LABEL_143;
                  }
                  else
                  {
                    v61 = v59 >> 1;
                    v62 = 22;
                    if ( v59 >> 1 != 22 )
                      goto LABEL_143;
                  }
                  goto LABEL_142;
                }
                v63 = *v1;
                if ( (v63 & 1) != 0 )
                {
                  v64 = *(a1 + 80);
                  v65 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
                  if ( v64 != v65 )
                    goto LABEL_131;
                }
                else
                {
                  v64 = v63 >> 1;
                  v65 = 22;
                  if ( v63 >> 1 != 22 )
                  {
LABEL_131:
                    if ( (v63 & 1) != 0 )
                    {
                      v66 = *(a1 + 88);
                      *(a1 + 80) = v64 + 1;
                    }
                    else
                    {
                      *v1 = 2 * v64 + 2;
                      v66 = v1 + 1;
                    }
                    *&v66[v64] = (v16 >> 18) | 0xF0;
                    v59 = *v1;
                    if ( (v59 & 1) != 0 )
                    {
                      v61 = *(a1 + 80);
                      v62 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
                    }
                    else
                    {
                      v61 = v59 >> 1;
                      v62 = 22;
                    }
                    v60 = (v16 >> 12) & 0x3F | 0xFFFFFF80;
                    if ( v61 != v62 )
                    {
LABEL_143:
                      if ( (v59 & 1) != 0 )
                      {
                        v67 = *(a1 + 88);
                        *(a1 + 80) = v61 + 1;
                      }
                      else
                      {
                        *v1 = 2 * v61 + 2;
                        v67 = v1 + 1;
                      }
                      v68 = &v67[v61];
                      *v68 = v60;
                      v68[1] = 0;
                      v55 = *v1;
                      if ( (v55 & 1) != 0 )
                      {
                        v57 = *(a1 + 80);
                        v58 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
                      }
                      else
                      {
                        v57 = v55 >> 1;
                        v58 = 22;
                      }
                      v56 = (v16 >> 6) & 0x3F | 0xFFFFFF80;
                      if ( v57 == v58 )
                        goto LABEL_150;
                      goto LABEL_151;
                    }
LABEL_142:
                    std::string::__grow_by(v1, v62, 1u, v62, v62, 0, 0);
                    LOBYTE(v59) = *v1;
                    goto LABEL_143;
                  }
                }
                std::string::__grow_by(v1, v65, 1u, v65, v65, 0, 0);
                LOBYTE(v63) = *v1;
                goto LABEL_131;
              }
              v55 = *v1;
              v56 = (v16 >> 6) | 0xFFFFFFC0;
              if ( (v55 & 1) == 0 )
              {
                v57 = v55 >> 1;
                v58 = 22;
                if ( v55 >> 1 != 22 )
                  goto LABEL_151;
LABEL_150:
                std::string::__grow_by(v1, v58, 1u, v58, v58, 0, 0);
                LOBYTE(v55) = *v1;
                goto LABEL_151;
              }
              v57 = *(a1 + 80);
              v58 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v57 == v58 )
                goto LABEL_150;
LABEL_151:
              if ( (v55 & 1) != 0 )
              {
                v69 = *(a1 + 88);
                *(a1 + 80) = v57 + 1;
              }
              else
              {
                *v1 = 2 * v57 + 2;
                v69 = v1 + 1;
              }
              v70 = &v69[v57];
              *v70 = v56;
              v70[1] = 0;
              v71 = *v1;
              if ( (v71 & 1) != 0 )
              {
                v72 = *(a1 + 80);
                v73 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              }
              else
              {
                v72 = v71 >> 1;
                v73 = 22;
              }
              if ( v72 == v73 )
              {
                std::string::__grow_by(v1, v73, 1u, v73, v73, 0, 0);
                LOBYTE(v71) = *v1;
              }
              if ( (v71 & 1) != 0 )
              {
                v74 = *(a1 + 88);
                *(a1 + 80) = v72 + 1;
              }
              else
              {
                *v1 = 2 * v72 + 2;
                v74 = v1 + 1;
              }
              v75 = &v74[v72];
              *v75 = v16 & 0x3F | 0x80;
              v75[1] = 0;
              continue;
            }
            if ( nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 92
              || nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 117 )
            {
LABEL_201:
              v76 = "invalid string: surrogate U+DC00..U+DFFF must be followed by U+DC00..U+DFFF";
              goto LABEL_197;
            }
            v54 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_codepoint(a1);
            if ( v54 != -1 )
            {
              if ( v54 >> 10 != 55 )
                goto LABEL_201;
              v16 = v54 + (v16 << 10) - 56613888;
              if ( v16 > 127 )
                goto LABEL_79;
LABEL_117:
              v15 = *v1;
              if ( (v15 & 1) == 0 )
              {
LABEL_118:
                v17 = v15 >> 1;
                v18 = 22;
                if ( v15 >> 1 != 22 )
                  goto LABEL_120;
LABEL_119:
                std::string::__grow_by(v1, v18, 1u, v18, v18, 0, 0);
                LOBYTE(v15) = *v1;
                goto LABEL_120;
              }
LABEL_19:
              v17 = *(a1 + 80);
              v18 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v17 == v18 )
                goto LABEL_119;
LABEL_120:
              if ( (v15 & 1) != 0 )
              {
                v11 = *(a1 + 88);
                *(a1 + 80) = v17 + 1;
              }
              else
              {
                *v1 = 2 * v17 + 2;
                v11 = v1 + 1;
              }
              v12 = &v11[v17];
              *v12 = v16;
              v12[1] = 0;
              continue;
            }
LABEL_200:
            v76 = "invalid string: '\\u' must be followed by 4 hex digits";
LABEL_197:
            *(a1 + 96) = v76;
            return 14;
          default:
            v76 = "invalid string: forbidden character after backslash";
            goto LABEL_197;
        }
      case 195:
      case 196:
      case 197:
      case 198:
      case 199:
      case 200:
      case 201:
      case 202:
      case 203:
      case 204:
      case 205:
      case 206:
      case 207:
      case 208:
      case 209:
      case 210:
      case 211:
      case 212:
      case 213:
      case 214:
      case 215:
      case 216:
      case 217:
      case 218:
      case 219:
      case 220:
      case 221:
      case 222:
      case 223:
      case 224:
        v19 = &v86;
        v20 = 2;
        v86 = 0xBF00000080LL;
        goto LABEL_24;
      case 225:
        v19 = &v85;
        v85 = xmmword_B99890;
        goto LABEL_23;
      case 226:
      case 227:
      case 228:
      case 229:
      case 230:
      case 231:
      case 232:
      case 233:
      case 234:
      case 235:
      case 236:
      case 237:
      case 239:
      case 240:
        v19 = &v84;
        v84 = xmmword_B99880;
        goto LABEL_23;
      case 238:
        v19 = &v83;
        v83 = xmmword_B99870;
LABEL_23:
        v20 = 4;
        goto LABEL_24;
      case 241:
        v19 = &v81;
        v20 = 6;
        v81 = constinit_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13503;
        v82 = qword_1069BDC;
        goto LABEL_24;
      case 242:
      case 243:
      case 244:
        v19 = &v79;
        v20 = 6;
        v79 = constinit_174_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13504;
        v80 = qword_DF561C;
        goto LABEL_24;
      case 245:
        v19 = &v77;
        v20 = 6;
        v77 = constinit_175_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13505;
        v78 = qword_E08364;
LABEL_24:
        if ( (nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::next_byte_in_range(
                a1,
                v19,
                v20)
            & 1) == 0 )
          return 14;
        continue;
      default:
        v76 = "invalid string: ill-formed UTF-8 byte";
        goto LABEL_197;
    }
  }
}
// B99870: using guessed type __int128 xmmword_B99870;
// B99880: using guessed type __int128 xmmword_B99880;
// B99890: using guessed type __int128 xmmword_B99890;
// DF560C: using guessed type __int128 constinit_174_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13504;
// DF561C: using guessed type __int64 qword_DF561C;
// E08354: using guessed type __int128 constinit_175_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13505;
// E08364: using guessed type __int64 qword_E08364;
// 1069BCC: using guessed type __int128 constinit_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13503;
// 1069BDC: using guessed type __int64 qword_1069BDC;

//----- (00000000009D98BC) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::next_byte_in_range(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  unsigned __int64 v3; // x8
  _BYTE *v4; // x20
  int v8; // w23
  unsigned __int64 v9; // x24
  unsigned __int64 v10; // x1
  _BYTE *v11; // x8
  _BYTE *v12; // x8
  _DWORD *v13; // x22
  _BYTE *v14; // x8
  _BYTE *v15; // x8
  int v16; // w24
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x25
  unsigned __int64 v19; // x1

  v4 = (a1 + 72);
  v3 = *(a1 + 72);
  v8 = *(a1 + 16);
  if ( (v3 & 1) != 0 )
  {
    v9 = *(a1 + 80);
    v10 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
    if ( v9 != v10 )
      goto LABEL_6;
    goto LABEL_5;
  }
  v9 = v3 >> 1;
  v10 = 22;
  if ( v3 >> 1 == 22 )
  {
LABEL_5:
    std::string::__grow_by(a1 + 72, v10, 1u, v10, v10, 0, 0);
    LOBYTE(v3) = *v4;
  }
LABEL_6:
  if ( (v3 & 1) != 0 )
  {
    v11 = *(a1 + 88);
    *(a1 + 80) = v9 + 1;
  }
  else
  {
    *v4 = 2 * v9 + 2;
    v11 = v4 + 1;
  }
  v12 = &v11[v9];
  *v12 = v8;
  v12[1] = 0;
  if ( !a3 )
    return 1;
  v13 = &a2[a3];
  while ( 1 )
  {
    nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
    v16 = *(a1 + 16);
    if ( *a2 > v16 || v16 > a2[1] )
      break;
    v17 = *v4;
    if ( (v17 & 1) != 0 )
    {
      v18 = *(a1 + 80);
      v19 = (*(a1 + 72) & 0xFFFFFFFFFFFFFFFELL) - 1;
      if ( v18 != v19 )
        goto LABEL_20;
LABEL_19:
      std::string::__grow_by(v4, v19, 1u, v19, v19, 0, 0);
      LOBYTE(v17) = *v4;
      goto LABEL_20;
    }
    v18 = v17 >> 1;
    v19 = 22;
    if ( v17 >> 1 == 22 )
      goto LABEL_19;
LABEL_20:
    if ( (v17 & 1) != 0 )
    {
      v14 = *(a1 + 88);
      *(a1 + 80) = v18 + 1;
    }
    else
    {
      *v4 = 2 * v18 + 2;
      v14 = v4 + 1;
    }
    a2 += 2;
    v15 = &v14[v18];
    *v15 = v16;
    v15[1] = 0;
    if ( a2 == v13 )
      return 1;
  }
  *(a1 + 96) = "invalid string: ill-formed UTF-8 byte";
  return 0;
}

//----- (00000000009DA354) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(
        __int64 a1)
{
  const char *v2; // x8
  _QWORD *v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10

  if ( *(a1 + 24) )
    goto LABEL_11;
  if ( nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 239 )
  {
    v3 = (a1 + 32);
    v4 = *(a1 + 32);
    v5 = *(a1 + 24);
    *(a1 + 20) = 1;
    *(a1 + 24) = v5 - 1;
    if ( v4 || (v3 = (a1 + 40), (v4 = *(a1 + 40)) != 0) )
      *v3 = v4 - 1;
    if ( *(a1 + 16) != -1 )
      --*(a1 + 56);
LABEL_11:
    while ( 2 )
    {
      nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
      switch ( *(a1 + 16) )
      {
        case 0xFFFFFFFF:
        case 0:
          return 15;
        case 9:
        case 0xA:
        case 0xD:
        case 0x20:
          continue;
        case 0x22:
          return nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan_string(a1);
        case 0x2C:
          return 13;
        case 0x2D:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
          return nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan_number(a1);
        case 0x3A:
          return 12;
        case 0x5B:
          return 8;
        case 0x5D:
          return 10;
        case 0x66:
          if ( nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 97
            || nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 108
            || nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 115
            || nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 101 )
          {
            goto LABEL_34;
          }
          return 2;
        case 0x6E:
          if ( nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 117
            || nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 108
            || nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 108 )
          {
            goto LABEL_34;
          }
          return 3;
        case 0x74:
          if ( nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 114
            || nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 117
            || nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) != 101 )
          {
            goto LABEL_34;
          }
          return 1;
        case 0x7B:
          return 9;
        case 0x7D:
          return 11;
        default:
LABEL_34:
          v2 = "invalid literal";
          goto LABEL_35;
      }
    }
  }
  if ( nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) == 187
    && nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1) == 191 )
  {
    goto LABEL_11;
  }
  v2 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
LABEL_35:
  *(a1 + 96) = v2;
  return 14;
}

//----- (00000000009DE864) ----------------------------------------------------
void __usercall nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_token_string(
        __int64 a1@<X0>,
        unsigned __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        _QWORD *a5@<X8>)
{
  unsigned __int8 *v5; // x21
  unsigned __int8 *v6; // x22
  char *v8; // x23
  size_t v9; // x0
  unsigned int v10; // w20
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x24
  char *v13; // x8
  char *v14; // x8
  char v15[12]; // [xsp+4h] [xbp-3Ch] BYREF

  *a5 = 0;
  a5[1] = 0;
  a5[2] = 0;
  v5 = *(a1 + 48);
  v6 = *(a1 + 56);
  if ( v5 != v6 )
  {
    v8 = a5 + 1;
    while ( 1 )
    {
      v10 = *v5;
      if ( v10 > 0x1F )
        break;
      snprintf(v15, a2, a3, a4, *v5);
      v9 = __strlen(v15);
      std::string::append(a5, v15, v9);
LABEL_4:
      if ( v6 == ++v5 )
        return;
    }
    v11 = *a5;
    if ( (v11 & 1) != 0 )
    {
      v12 = a5[1];
      a2 = (*a5 & 0xFFFFFFFFFFFFFFFELL) - 1;
      if ( v12 != a2 )
        goto LABEL_11;
    }
    else
    {
      v12 = v11 >> 1;
      a2 = 22;
      if ( v11 >> 1 != 22 )
      {
LABEL_11:
        if ( (v11 & 1) != 0 )
        {
          v13 = a5[2];
          a5[1] = v12 + 1;
        }
        else
        {
          *a5 = 2 * v12 + 2;
          v13 = v8;
        }
        v14 = &v13[v12];
        *v14 = v10;
        v14[1] = 0;
        goto LABEL_4;
      }
    }
    std::string::__grow_by(a5, a2, 1u, a2, a2, 0, 0);
    LOBYTE(v11) = *a5;
    goto LABEL_11;
  }
}
// 9DE8A4: variable 'a2' is possibly undefined
// 9DE8A4: variable 'a3' is possibly undefined
// 9DE8A4: variable 'a4' is possibly undefined

//----- (0000000000A0D1AC) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get_codepoint(
        __int64 a1)
{
  int v2; // w8
  int v3; // w20
  int v4; // w8
  int v5; // w21
  int v6; // w8
  int v7; // w22
  int v8; // w8
  int v9; // w9

  nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
  v2 = *(a1 + 16);
  v3 = v2 - 48;
  if ( (v2 - 48) >= 0xA )
  {
    if ( (v2 - 65) > 5 )
    {
      if ( (v2 - 97) > 5 )
        return 0xFFFFFFFFLL;
      v3 = v2 - 87;
    }
    else
    {
      v3 = v2 - 55;
    }
  }
  nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
  v4 = *(a1 + 16);
  v5 = v4 - 48;
  if ( (v4 - 48) >= 0xA )
  {
    if ( (v4 - 65) >= 6 )
    {
      if ( (v4 - 97) > 5 )
        return 0xFFFFFFFFLL;
      v5 = v4 - 87;
    }
    else
    {
      v5 = v4 - 55;
    }
  }
  nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
  v6 = *(a1 + 16);
  v7 = v6 - 48;
  if ( (v6 - 48) >= 0xA )
  {
    if ( (v6 - 65) >= 6 )
    {
      if ( (v6 - 97) > 5 )
        return 0xFFFFFFFFLL;
      v7 = v6 - 87;
    }
    else
    {
      v7 = v6 - 55;
    }
  }
  nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(a1);
  v8 = *(a1 + 16);
  v9 = v8 - 48;
  if ( (v8 - 48) < 0xA )
    return (v9 + (v3 << 12) + (v5 << 8) + 16 * v7);
  if ( (v8 - 65) < 6 )
  {
    v9 = v8 - 55;
    return (v9 + (v3 << 12) + (v5 << 8) + 16 * v7);
  }
  if ( (v8 - 97) <= 5 )
  {
    v9 = v8 - 87;
    return (v9 + (v3 << 12) + (v5 << 8) + 16 * v7);
  }
  return 0xFFFFFFFFLL;
}

//----- (0000000000A381B0) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::get(
        __int64 a1)
{
  int v1; // w8
  int v3; // w20
  _BYTE *v4; // x8
  unsigned __int64 v5; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x8
  unsigned __int64 v9; // x9
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x24
  _BYTE *v12; // x23
  int v13; // w0
  __int64 result; // x0
  char *v15; // x24
  __int64 v16; // x8

  v1 = *(a1 + 20);
  *(a1 + 24) = vaddq_s64(*(a1 + 24), vdupq_n_s64(1u));
  if ( v1 )
  {
    v3 = *(a1 + 16);
    *(a1 + 20) = 0;
    if ( v3 != -1 )
      goto LABEL_3;
    return 0xFFFFFFFFLL;
  }
  v13 = (***a1)();
  LOBYTE(v3) = v13;
  *(a1 + 16) = v13;
  if ( v13 == -1 )
    return 0xFFFFFFFFLL;
LABEL_3:
  v4 = *(a1 + 56);
  v5 = *(a1 + 64);
  if ( v4 >= v5 )
  {
    v6 = *(a1 + 48);
    v7 = v4 - v6;
    v8 = v4 - v6 + 1;
    if ( v8 < 0 )
      __abort();
    v9 = v5 - v6;
    if ( v9 > 0x3FFFFFFFFFFFFFFELL )
    {
      v11 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 = 2 * v9;
      if ( v10 >= v8 )
        v11 = v10;
      else
        v11 = v8;
      if ( !v11 )
      {
        v12 = 0;
LABEL_16:
        v15 = &v12[v11];
        v12[v7] = v3;
        if ( v7 >= 1 )
          __memcpy(v12, v6, v7);
        *(a1 + 48) = v12;
        *(a1 + 56) = &v12[v7 + 1];
        *(a1 + 64) = v15;
        if ( v6 )
          ___ZdlPv(v6);
        goto LABEL_20;
      }
    }
    v12 = ___Znwm(v11);
    goto LABEL_16;
  }
  *v4 = v3;
  *(a1 + 56) = v4 + 1;
LABEL_20:
  result = *(a1 + 16);
  if ( result == 10 )
  {
    v16 = *(a1 + 40) + 1LL;
    *(a1 + 32) = 0;
    *(a1 + 40) = v16;
  }
  return result;
}
