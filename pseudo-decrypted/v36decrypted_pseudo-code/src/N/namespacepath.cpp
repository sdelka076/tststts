//
// Group: namespacepath
// Total functions: 2
//

//----- (00000000008735BC) ----------------------------------------------------
void __fastcall `anonymous namespace'::path::filenameWithoutExtension(
        size_t *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v3; // x8
  unsigned __int64 v4; // x11
  bool v5; // zf
  unsigned __int64 v6; // x8
  __int64 v7; // x12
  signed __int64 v8; // x8
  unsigned __int8 *v9; // x9
  bool v10; // zf
  unsigned __int8 *v12; // x11
  unsigned __int8 *v13; // x10
  unsigned __int8 *v14; // x11
  unsigned __int8 *v15; // x16
  unsigned __int8 *v16; // x15
  int v17; // t1
  __int64 v18; // x17
  int v19; // w0
  int v20; // w2
  __int64 v21; // x11
  size_t v22; // x9
  size_t v24; // x3
  char *v25; // x9
  unsigned __int64 v26; // x8
  int v27; // w10
  unsigned __int64 v28; // x2
  size_t v29[2]; // [xsp+8h] [xbp-28h] BYREF
  void *v30; // [xsp+18h] [xbp-18h]

  v3 = *a2;
  v4 = *a3;
  v5 = (v3 & 1) == 0;
  v6 = v3 >> 1;
  if ( v5 )
    v7 = v6;
  else
    v7 = *(a2 + 1);
  v8 = v4 >> 1;
  if ( v5 )
    v9 = a2 + 1;
  else
    v9 = *(a2 + 2);
  v10 = (v4 & 1) == 0;
  if ( (v4 & 1) != 0 )
    v12 = *(a3 + 2);
  else
    v12 = a3 + 1;
  if ( !v10 )
    v8 = *(a3 + 1);
  v13 = &v9[v7];
  if ( v8 && v7 >= v8 )
  {
    v14 = &v12[v8];
    v15 = &v9[v7];
LABEL_15:
    while ( &v9[v8 - 1] != v15 )
    {
      v16 = v15;
      v17 = *--v15;
      if ( v17 == *(v14 - 1) )
      {
        v18 = 0;
        while ( 1 - v8 != v18 )
        {
          v19 = v16[v18 - 2];
          v20 = v14[v18-- - 2];
          if ( v19 != v20 )
            goto LABEL_15;
        }
        v21 = &v16[v18 - 1];
        goto LABEL_23;
      }
    }
  }
  v21 = &v9[v7];
LABEL_23:
  v22 = v21 - v9;
  if ( v21 != v13 || v8 == 0 )
    v24 = v22;
  else
    v24 = -1;
  std::string::basic_string(v29, a2, 0, v24);
  v25 = v30;
  if ( (v29[0] & 1) != 0 )
    v26 = v29[1];
  else
    v26 = LOBYTE(v29[0]) >> 1;
  if ( (v29[0] & 1) == 0 )
    v25 = v29 + 1;
  if ( v26 )
  {
    while ( v26 )
    {
      v27 = v25[--v26];
      if ( v27 == 47 )
      {
        v28 = v26 + 1;
        goto LABEL_39;
      }
    }
  }
  v28 = 0;
LABEL_39:
  std::string::basic_string(a1, v29, v28, 0xFFFFFFFFFFFFFFFFLL);
  if ( (v29[0] & 1) != 0 )
    ___ZdlPv(v30);
}

//----- (0000000000898568) ----------------------------------------------------
void __fastcall `anonymous namespace'::path::getFiles(__int64 a1, __int64 a2)
{
  const char *v4; // x0
  DIR *v5; // x0
  DIR *v6; // x22
  struct dirent *v7; // x0
  struct dirent *v8; // x23
  char *v9; // x20
  char *v10; // x27
  int d_type; // w8
  const char *v12; // x23
  int v13; // t1
  size_t v14; // x0
  size_t v15; // x24
  char *v16; // x25
  const char *d_name; // x23
  size_t v18; // x0
  size_t v19; // x24
  char *v20; // x25
  unsigned __int64 v21; // x26
  size_t *v22; // x25
  __int128 v23; // q0
  size_t v24; // x23
  void *v25; // x24
  void *v26; // x28
  unsigned __int64 v27; // x26
  __int128 v28; // q0
  unsigned __int64 v29; // x23
  __int64 v30; // x24
  __int64 v31; // x0
  __int128 v32; // q0
  char *v33; // x23
  unsigned __int64 v34; // x9
  char *v35; // x24
  char *v36; // x8
  __int128 v37; // q0
  char *v38; // x25
  char v39; // t1
  void *v40; // x0
  size_t v41; // x26
  char *i; // x21
  void *v43; // x0
  void **v44; // x22
  void **v45; // x8
  void **v46; // x23
  char v47; // t1
  char *v48; // x19
  char v49; // t1
  unsigned __int64 v50; // [xsp+10h] [xbp-D0h]
  void *v51; // [xsp+18h] [xbp-C8h] BYREF
  void **v52; // [xsp+20h] [xbp-C0h]
  __int64 v53; // [xsp+30h] [xbp-B0h] BYREF
  size_t v54; // [xsp+38h] [xbp-A8h]
  char *v55; // [xsp+40h] [xbp-A0h]
  size_t v56[2]; // [xsp+48h] [xbp-98h] BYREF
  void *v57; // [xsp+58h] [xbp-88h]
  __int64 v58; // [xsp+60h] [xbp-80h] BYREF
  size_t v59; // [xsp+68h] [xbp-78h]
  void *v60; // [xsp+70h] [xbp-70h]
  __int128 v61; // [xsp+78h] [xbp-68h] BYREF
  void *v62; // [xsp+88h] [xbp-58h]

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  if ( (*a2 & 1) != 0 )
    v4 = *(a2 + 16);
  else
    v4 = (a2 + 1);
  v5 = __opendir(v4);
  if ( v5 )
  {
    v6 = v5;
    v7 = __readdir(v5);
    if ( v7 )
    {
      v8 = v7;
      v9 = 0;
      v10 = 0;
      v50 = 0;
      while ( 1 )
      {
        d_type = v8->d_type;
        if ( d_type == 8 )
        {
          d_name = v8->d_name;
          v54 = 0;
          v55 = 0;
          v53 = 0;
          v18 = __strlen(d_name);
          if ( v18 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_85;
          v19 = v18;
          if ( v18 >= 0x17 )
          {
            v21 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v20 = ___Znwm(v21);
            v53 = v21 | 1;
            v54 = v19;
            v55 = v20;
          }
          else
          {
            v20 = &v53 + 1;
            LOBYTE(v53) = 2 * v18;
            if ( !v18 )
            {
LABEL_22:
              v20[v19] = 0;
              scPath::join(a2, &v53, v56);
              v22 = *(a1 + 8);
              if ( v22 == *(a1 + 16) )
              {
                std::vector<std::string>::__push_back_slow_path<std::string const&>(a1, v56);
                if ( (v56[0] & 1) != 0 )
                  goto LABEL_59;
              }
              else
              {
                *v22 = 0;
                v22[1] = 0;
                v22[2] = 0;
                if ( (v56[0] & 1) == 0 )
                {
                  v23 = *v56;
                  v22[2] = v57;
                  *v22 = v23;
                  goto LABEL_58;
                }
                v24 = v56[1];
                if ( v56[1] >= 0xFFFFFFFFFFFFFFF0LL )
                  goto LABEL_85;
                v25 = v57;
                if ( v56[1] >= 0x17 )
                {
                  v41 = (v56[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
                  v26 = ___Znwm(v41);
                  v22[1] = v24;
                  v22[2] = v26;
                  *v22 = v41 | 1;
                }
                else
                {
                  *v22 = 2 * LOBYTE(v56[1]);
                  v26 = v22 + 1;
                  if ( !v24 )
                    goto LABEL_57;
                }
                __memcpy(v26, v25, v24);
LABEL_57:
                *(v26 + v24) = 0;
LABEL_58:
                *(a1 + 8) = v22 + 3;
                if ( (v56[0] & 1) != 0 )
LABEL_59:
                  ___ZdlPv(v57);
              }
              if ( (v53 & 1) == 0 )
                goto LABEL_8;
              v40 = v55;
              goto LABEL_7;
            }
          }
          __memcpy(v20, d_name, v19);
          goto LABEL_22;
        }
        if ( d_type != 4 )
          goto LABEL_8;
        v13 = v8->d_name[0];
        v12 = v8->d_name;
        if ( v13 == 46 )
          goto LABEL_8;
        v59 = 0;
        v60 = 0;
        v58 = 0;
        v14 = __strlen(v12);
        if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_85;
        v15 = v14;
        if ( v14 >= 0x17 )
          break;
        v16 = &v58 + 1;
        LOBYTE(v58) = 2 * v14;
        if ( v14 )
          goto LABEL_32;
LABEL_33:
        v16[v15] = 0;
        scPath::join(a2, &v58, &v61);
        if ( v10 >= v50 )
        {
          v29 = 0xAAAAAAAAAAAAAAABLL * ((v10 - v9) >> 3);
          if ( v29 + 1 > 0xAAAAAAAAAAAAAAALL )
LABEL_85:
            __abort();
          v30 = 0xAAAAAAAAAAAAAAALL;
          if ( 0xAAAAAAAAAAAAAAABLL * ((v50 - v9) >> 3) > 0x555555555555554LL
            || (0x5555555555555556LL * ((v50 - v9) >> 3) >= v29 + 1
              ? (v30 = 0x5555555555555556LL * ((v50 - v9) >> 3))
              : (v30 = v29 + 1),
                v30) )
          {
            v31 = ___Znwm(24 * v30);
          }
          else
          {
            v31 = 0;
          }
          v32 = v61;
          v33 = (v31 + 8 * ((v10 - v9) >> 3));
          v34 = v31 + 24 * v30;
          v35 = v33 + 24;
          v50 = v34;
          *(v33 + 2) = v62;
          *v33 = v32;
          v62 = 0;
          v61 = 0u;
          if ( v10 != v9 )
          {
            v36 = v10;
            do
            {
              v37 = *(v36 - 24);
              *(v33 - 1) = *(v36 - 1);
              *(v33 - 24) = v37;
              *(v36 - 2) = 0;
              *(v36 - 1) = 0;
              *(v36 - 3) = 0;
              v36 -= 24;
              v33 -= 24;
            }
            while ( v9 != v36 );
            v38 = v10 - 24;
            if ( (*(v10 - 24) & 1) != 0 )
              goto LABEL_48;
            while ( 1 )
            {
              v10 = v38;
              if ( v9 == v38 )
                break;
              v39 = *(v38 - 24);
              v38 -= 24;
              if ( (v39 & 1) != 0 )
LABEL_48:
                ___ZdlPv(*(v10 - 1));
            }
          }
          if ( v9 )
            ___ZdlPv(v9);
          v10 = v35;
          v9 = v33;
          if ( (v61 & 1) != 0 )
            ___ZdlPv(v62);
          goto LABEL_53;
        }
        v28 = v61;
        *(v10 + 2) = v62;
        *v10 = v28;
        v10 += 24;
        v62 = 0;
        v61 = 0u;
LABEL_53:
        if ( (v58 & 1) == 0 )
          goto LABEL_8;
        v40 = v60;
LABEL_7:
        ___ZdlPv(v40);
LABEL_8:
        v8 = __readdir(v6);
        if ( !v8 )
          goto LABEL_65;
      }
      v27 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v16 = ___Znwm(v27);
      v58 = v27 | 1;
      v59 = v15;
      v60 = v16;
LABEL_32:
      __memcpy(v16, v12, v15);
      goto LABEL_33;
    }
    v10 = 0;
    v9 = 0;
LABEL_65:
    __closedir(v6);
    if ( v9 != v10 )
    {
      for ( i = v9; i != v10; i += 24 )
      {
        `anonymous namespace'::path::getFiles(&v51, i);
        std::vector<std::string>::insert<std::__wrap_iter<std::string*>>(a1, *(a1 + 8), v51, v52);
        v44 = v51;
        if ( v51 )
        {
          v45 = v52;
          if ( v52 == v51 )
          {
            v43 = v51;
          }
          else
          {
            v46 = v52 - 3;
            if ( (*(v52 - 3) & 1) != 0 )
              goto LABEL_75;
            while ( 1 )
            {
              v45 = v46;
              if ( v44 == v46 )
                break;
              v47 = *(v46 - 24);
              v46 -= 3;
              if ( (v47 & 1) != 0 )
LABEL_75:
                ___ZdlPv(*(v45 - 1));
            }
            v43 = v51;
          }
          v52 = v44;
          ___ZdlPv(v43);
        }
      }
    }
  }
  else
  {
    v10 = 0;
    v9 = 0;
  }
  if ( v9 )
  {
    if ( v9 != v10 )
    {
      v48 = v10 - 24;
      if ( (*(v10 - 24) & 1) != 0 )
        goto LABEL_82;
      while ( 1 )
      {
        v10 = v48;
        if ( v9 == v48 )
          break;
        v49 = *(v48 - 24);
        v48 -= 24;
        if ( (v49 & 1) != 0 )
LABEL_82:
          ___ZdlPv(*(v10 - 1));
      }
    }
    ___ZdlPv(v9);
  }
}
