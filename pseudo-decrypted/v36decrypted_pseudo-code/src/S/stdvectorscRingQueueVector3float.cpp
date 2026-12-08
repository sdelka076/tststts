//
// Group: stdvectorscRingQueueVector3float
// Total functions: 2
//

//----- (0000000000983CD4) ----------------------------------------------------
void __fastcall std::vector<scRingQueue<Vector3<float>>>::__append(void **a1, unsigned __int64 a2)
{
  _QWORD *v2; // x8
  _BYTE *v3; // x9
  __int64 v6; // x22
  unsigned __int64 v7; // x21
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x9
  __int64 v10; // x0
  _QWORD *v11; // x9
  _QWORD *v12; // x10
  _QWORD *v13; // x12
  void *v14; // x13
  char *v15; // x20
  _BYTE *v16; // x12
  __int128 v17; // q0
  _QWORD *v18; // x15
  _QWORD *v19; // x15
  _BYTE *v20; // x16
  _BYTE *v21; // x17
  __int64 v22; // x17
  int v23; // w16
  _QWORD *v24; // x15
  _QWORD *v25; // x9
  char *v26; // x21
  void (__fastcall **v27)(void *); // t1

  v2 = a1[1];
  v3 = a1[2];
  if ( 0xAAAAAAAAAAAAAAABLL * ((v3 - v2) >> 4) >= a2 )
  {
    if ( a2 )
    {
      v25 = &v2[6 * a2];
      do
      {
        *v2 = &off_D7A270;
        v2[1] = 0;
        *(v2 + 36) = 0;
        *(v2 + 28) = 0;
        v2 += 6;
      }
      while ( v25 != v2 );
      v2 = v25;
    }
    a1[1] = v2;
  }
  else
  {
    v6 = 0x555555555555555LL;
    v7 = 0xAAAAAAAAAAAAAAABLL * ((v2 - *a1) >> 4);
    if ( v7 + a2 > 0x555555555555555LL )
      __abort();
    v8 = 0xAAAAAAAAAAAAAAABLL * ((v3 - *a1) >> 4);
    if ( v8 > 0x2AAAAAAAAAAAAA9LL || ((v9 = 2 * v8, v9 >= v7 + a2) ? (v6 = v9) : (v6 = v7 + a2), v6) )
      v10 = ___Znwm(48 * v6);
    else
      v10 = 0;
    v11 = (v10 + 48 * v7);
    v12 = &v11[6 * a2];
    v13 = v11;
    do
    {
      *v13 = &off_D7A270;
      v13[1] = 0;
      *(v13 + 36) = 0;
      *(v13 + 28) = 0;
      v13 += 6;
    }
    while ( v12 != v13 );
    v15 = *a1;
    v14 = a1[1];
    if ( v14 == *a1 )
    {
      v26 = *a1;
    }
    else
    {
      v16 = 0;
      do
      {
        v19 = &v16[v11];
        *&v16[v11 - 48] = &off_D7A270;
        v20 = &v16[v14];
        v21 = *&v16[v14 - 40];
        if ( &v16[v14 - 32] == v21 )
        {
          v22 = *(v20 - 4);
          v23 = *(v20 - 6);
          *(v19 - 4) = v22;
          v24 = v19 - 4;
          *(v24 + 2) = v23;
          *(v24 - 1) = v24;
        }
        else
        {
          *(v19 - 5) = v21;
          *(v20 - 5) = 0;
        }
        v17 = *&v16[v14 - 20];
        v18 = &v16[v11];
        v16 -= 48;
        *(v18 - 20) = v17;
      }
      while ( (v15 - v14) != v16 );
      v26 = *a1;
      v15 = a1[1];
      v11 = &v16[v11];
    }
    *a1 = v11;
    a1[1] = v12;
    a1[2] = (v10 + 48 * v6);
    while ( v26 != v15 )
    {
      v27 = *(v15 - 6);
      v15 -= 48;
      (*v27)(v15);
    }
    if ( v26 )
      ___ZdlPv(v26);
  }
}
// D7A270: using guessed type __int64 (__fastcall *off_D7A270)();

//----- (00000000009D3870) ----------------------------------------------------
__int64 __fastcall std::vector<scRingQueue<Vector3<float>>>::insert(char **a1, _QWORD *a2, __int64 a3)
{
  char *v3; // x23
  unsigned __int64 v4; // x24
  unsigned __int64 v5; // x9
  __int64 v6; // x21
  void (__fastcall ***v7)(__int64); // x19
  unsigned __int64 v9; // x22
  __int64 v10; // x9
  unsigned __int64 v11; // x25
  char *v12; // x11
  __int64 v13; // x10
  __int128 v14; // q0
  __int64 v15; // x13
  char *v16; // x14
  char *v17; // x15
  __int64 v18; // x15
  int v19; // w14
  unsigned __int64 v20; // x25
  unsigned __int64 v21; // x8
  char *v22; // x0
  char *v23; // x9
  char *v24; // x10
  void (__fastcall ***v25)(__int64); // x11
  __int128 v26; // q0
  void (__fastcall ***v27)(__int64); // x13
  char *v28; // x12
  int v29; // w14
  void (__fastcall ***v30)(__int64); // x9
  char *v31; // x11
  __int128 v32; // q0
  void (__fastcall ***v33)(__int64); // x10
  int v34; // w12
  __int64 v35; // x9
  char *v36; // x19
  char *v37; // x10
  __int64 v38; // x20
  char *v39; // x26
  __int64 v40; // x27
  void *v41; // x0
  __int64 v42; // x28
  __int64 v43; // x9
  __int64 v44; // x8
  __int64 v45; // x10
  char *v46; // x20
  char *v47; // x0
  char *v48; // x20
  char *v49; // t1
  _QWORD *v50; // x24
  __int64 v51; // x9
  __int64 v52; // x8
  int v53; // w8
  char *v54; // x10
  char *v56; // [xsp+8h] [xbp-78h] BYREF
  char *v57; // [xsp+10h] [xbp-70h]
  char *v58; // [xsp+18h] [xbp-68h]
  char *v59; // [xsp+20h] [xbp-60h]
  _QWORD *v60; // [xsp+28h] [xbp-58h]

  v3 = *a1;
  v4 = a1[1];
  v5 = a1[2];
  v6 = a3;
  v7 = a2;
  v9 = 0xAAAAAAAAAAAAAAABLL * ((a2 - *a1) >> 4);
  if ( v4 >= v5 )
  {
    v20 = 0x555555555555555LL;
    v21 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v3) >> 4) + 1;
    if ( v21 > 0x555555555555555LL )
      __abort();
    if ( 0xAAAAAAAAAAAAAAABLL * ((v5 - v3) >> 4) >= 0x2AAAAAAAAAAAAAALL )
    {
      v59 = 0;
      v60 = a1 + 2;
    }
    else
    {
      if ( 0x5555555555555556LL * ((v5 - v3) >> 4) >= v21 )
        v20 = 0x5555555555555556LL * ((v5 - v3) >> 4);
      else
        v20 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v3) >> 4) + 1;
      v59 = 0;
      v60 = a1 + 2;
      if ( !v20 )
      {
        v22 = 0;
LABEL_18:
        v56 = v22;
        v57 = &v22[48 * v9];
        v58 = v57;
        v59 = &v22[48 * v20];
        std::__split_buffer<scRingQueue<Vector3<float>>>::push_back(&v56, v6);
        v23 = *a1;
        v6 = v57;
        v24 = v57;
        if ( *a1 != v7 )
        {
          v24 = v57;
          v25 = v7;
          do
          {
            *(v24 - 6) = &off_D7A270;
            v27 = *(v25 - 5);
            v28 = (v25 - 6);
            if ( v25 - 4 == v27 )
            {
              v29 = *(v25 - 6);
              *(v24 - 4) = *(v25 - 4);
              *(v24 - 6) = v29;
              *(v24 - 5) = v24 - 32;
            }
            else
            {
              *(v24 - 5) = v27;
              *(v25 - 5) = 0;
            }
            v26 = *(v25 - 20);
            v25 -= 6;
            *(v24 - 20) = v26;
            v24 = v57 - 48;
            v57 -= 48;
          }
          while ( v23 != v28 );
        }
        v30 = a1[1];
        if ( v30 == v7 )
        {
          v31 = v58;
        }
        else
        {
          v31 = v58;
          do
          {
            *v31 = &off_D7A270;
            v33 = v7[1];
            if ( v7 + 2 == v33 )
            {
              v34 = *(v7 + 6);
              *(v31 + 2) = v7[2];
              *(v31 + 6) = v34;
              *(v31 + 1) = v31 + 16;
            }
            else
            {
              *(v31 + 1) = v33;
              v7[1] = 0;
            }
            v32 = *(v7 + 28);
            v7 += 6;
            *(v31 + 28) = v32;
            v31 = v58 + 48;
            v58 += 48;
          }
          while ( v30 != v7 );
          v24 = v57;
          v30 = a1[1];
        }
        v36 = *a1;
        *a1 = v24;
        a1[1] = v31;
        v57 = v36;
        v58 = v30;
        v37 = a1[2];
        a1[2] = v59;
        v59 = v37;
        v56 = v36;
        if ( v30 != v36 )
        {
          do
          {
            v58 = (v30 - 6);
            (**(v30 - 6))((v30 - 6));
            v30 = v58;
          }
          while ( v58 != v36 );
          v36 = v56;
        }
        if ( v36 )
          ___ZdlPv(v36);
        return v6;
      }
    }
    v22 = ___Znwm(48 * v20);
    goto LABEL_18;
  }
  if ( a2 == v4 )
  {
    *a2 = &off_D7A270;
    v35 = *(a3 + 8);
    if ( v35 == a3 + 16 )
    {
      v53 = *(a3 + 24);
      v54 = &v3[48 * v9];
      *(v54 + 2) = *(a3 + 16);
      v54 += 16;
      *(v54 + 2) = v53;
      *(v54 - 1) = v54;
    }
    else
    {
      *&v3[48 * v9 + 8] = v35;
      *(a3 + 8) = 0;
    }
    *&v3[48 * v9 + 28] = *(a3 + 28);
    a1[1] = (a2 + 6);
    return v7;
  }
  v10 = v4 - a2 - 48;
  v11 = v4 - 48;
  if ( v4 < 0x30 )
  {
    a1[1] = v4;
    if ( v4 - a2 == 48 )
      goto LABEL_53;
  }
  else
  {
    v12 = &v3[48 * (v9 - 0x5555555555555555LL * (v10 >> 4))];
    v13 = 0;
    do
    {
      v15 = v4 + v13;
      *(v4 + v13) = &off_D7A270;
      v16 = &v12[v13];
      v17 = *&v12[v13 + 8];
      if ( &v12[v13 + 16] == v17 )
      {
        v18 = *(v16 + 2);
        v19 = *(v16 + 6);
        *(v15 + 16) = v18;
        *(v15 + 24) = v19;
        *(v15 + 8) = v15 + 16;
      }
      else
      {
        *(v15 + 8) = v17;
        *(v16 + 1) = 0;
      }
      v14 = *&v12[v13 + 28];
      v13 += 48;
      *(v15 + 28) = v14;
    }
    while ( &v12[v13] < v4 );
    a1[1] = (v4 + v13);
    if ( v4 - a2 == 48 )
      goto LABEL_53;
  }
  v38 = 0;
  v39 = &v3[48 * (v9 - 0x5555555555555555LL * (v10 >> 4))];
  v40 = -16 * (v10 >> 4);
  if ( v11 != v4 )
    goto LABEL_48;
  while ( 1 )
  {
    v38 -= 48;
    if ( v40 == v38 )
      break;
    if ( v11 != v4 )
    {
LABEL_48:
      v41 = *(v4 + v38 - 40);
      v42 = v4 + v38 - 32;
      if ( v42 != v41 && v41 )
        ___ZdaPv(v41);
      v43 = *(v11 + v38 - 40);
      if ( v11 + v38 - 32 == v43 )
      {
        v44 = *&v39[v38 - 32];
        v45 = v4 + v38;
        *(v45 - 24) = *&v39[v38 - 24];
        *(v45 - 40) = v42;
        *(v45 - 32) = v44;
      }
      else
      {
        *(v4 + v38 - 40) = v43;
        *(v11 + v38 - 40) = 0;
      }
      *(v4 + v38 - 20) = *&v39[v38 - 20];
    }
  }
LABEL_53:
  if ( v7 == v6 )
    return v6;
  v46 = &v3[48 * v9];
  v49 = *(v46 + 1);
  v48 = v46 + 8;
  v47 = v49;
  v50 = v48 + 8;
  if ( v49 != v48 + 8 && v47 )
    ___ZdaPv(v47);
  v51 = *(v6 + 8);
  if ( v51 == v6 + 16 )
  {
    v52 = *(v6 + 16);
    *(v48 + 4) = *(v6 + 24);
    *v50 = v52;
    *v48 = v50;
  }
  else
  {
    *v48 = v51;
    *(v6 + 8) = 0;
  }
  *&v3[48 * v9 + 28] = *(v6 + 28);
  return v7;
}
// D7A270: using guessed type __int64 (__fastcall *off_D7A270)();
