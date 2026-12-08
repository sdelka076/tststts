//
// Group: std__split_bufferscRingQueueVector3float
// Total functions: 1
//

//----- (0000000000A54FC8) ----------------------------------------------------
long double __fastcall std::__split_buffer<scRingQueue<Vector3<float>>>::push_back(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x21
  void *v6; // x22
  unsigned __int64 v7; // x25
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x22
  __int64 v12; // x23
  void *v13; // x0
  __int64 v14; // x26
  __int64 v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x10
  bool v18; // zf
  __int64 v19; // x8
  unsigned __int64 v20; // x8
  unsigned __int64 v21; // x26
  __int64 v22; // x23
  __int64 v23; // x0
  __int64 v24; // x9
  __int64 v25; // x11
  __int64 v26; // x10
  __int64 v27; // x12
  __int128 v28; // q0
  __int64 v29; // x13
  __int64 v30; // x14
  __int64 v31; // x15
  __int64 v32; // x15
  int v33; // w14
  unsigned __int64 v34; // x8
  void (__fastcall **v35)(__int64); // t1
  __int64 v36; // x8
  __int64 v37; // x10
  __int64 v38; // x9
  int v39; // w9
  long double result; // q0

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v6 = *a1;
    v7 = *(a1 + 8);
    if ( v7 <= *a1 )
    {
      v19 = v2 - v6;
      v18 = v19 == 0;
      v20 = 0x5555555555555556LL * (v19 >> 4);
      if ( v18 )
        v20 = 1;
      if ( v20 >= 0x555555555555556LL )
        __abort();
      v21 = v20 >> 2;
      v22 = 48 * v20;
      v23 = ___Znwm(48 * v20);
      v24 = v23 + 48 * v21;
      if ( v3 == v7 )
      {
        v26 = v23 + 48 * v21;
      }
      else
      {
        v25 = 0;
        v26 = v24 + v3 - v7;
        v27 = v23 + 48 * v21;
        do
        {
          v29 = v27 + v25;
          *(v27 + v25) = &off_D7A270;
          v30 = v7 + v25;
          v31 = *(v7 + v25 + 8);
          if ( v7 + v25 + 16 == v31 )
          {
            v32 = *(v30 + 16);
            v33 = *(v30 + 24);
            *(v29 + 16) = v32;
            *(v29 + 24) = v33;
            *(v29 + 8) = v29 + 16;
          }
          else
          {
            *(v29 + 8) = v31;
            *(v30 + 8) = 0;
          }
          v28 = *(v7 + v25 + 28);
          v25 += 48;
          *(v29 + 28) = v28;
        }
        while ( v26 != v29 + 48 );
        v6 = *a1;
        v7 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v23;
      *(a1 + 8) = v24;
      *(a1 + 16) = v26;
      *(a1 + 24) = v23 + v22;
      while ( v7 != v3 )
      {
        v35 = *(v3 - 48);
        v3 -= 48;
        (*v35)(v3);
      }
      if ( v6 )
        ___ZdlPv(v6);
    }
    else
    {
      v8 = 0xAAAAAAAAAAAAAAABLL * ((v7 - *a1) >> 4);
      if ( (v8 + 1) >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = -v10;
      if ( v7 == v3 )
      {
        v34 = v7 - 48 * v10;
      }
      else
      {
        v12 = -48 * v10;
        if ( -48 * v10 )
          goto LABEL_13;
        while ( 1 )
        {
          v7 += 48LL;
          if ( v3 == v7 )
            break;
          if ( v12 )
          {
LABEL_13:
            v13 = *(v7 + v12 + 8);
            v14 = v7 + v12 + 16;
            if ( v14 != v13 && v13 )
              ___ZdaPv(v13);
            v15 = *(v7 + 8);
            if ( v7 + 16 == v15 )
            {
              v16 = *(v7 + 16);
              v17 = v7 + v12;
              *(v17 + 24) = *(v7 + 24);
              *(v17 + 8) = v14;
              *(v17 + 16) = v16;
            }
            else
            {
              *(v7 + v12 + 8) = v15;
              *(v7 + 8) = 0;
            }
            *(v7 + v12 + 28) = *(v7 + 28);
          }
        }
        v3 = *(a1 + 8);
        v34 = v7 + 48 * v11;
      }
      *(a1 + 8) = v3 + 48 * v11;
      *(a1 + 16) = v34;
    }
  }
  v36 = *(a1 + 16);
  *v36 = &off_D7A270;
  v37 = *(a2 + 8);
  if ( v37 == a2 + 16 )
  {
    v39 = *(a2 + 24);
    *(v36 + 16) = *(a2 + 16);
    *(v36 + 24) = v39;
    *(v36 + 8) = v36 + 16;
    v38 = *(a1 + 16);
  }
  else
  {
    v38 = v36;
    *(v36 + 8) = v37;
    *(a2 + 8) = 0;
  }
  result = *(a2 + 28);
  *(v36 + 28) = result;
  *(a1 + 16) = v38 + 48;
  return result;
}
// D7A270: using guessed type __int64 (__fastcall *off_D7A270)();
