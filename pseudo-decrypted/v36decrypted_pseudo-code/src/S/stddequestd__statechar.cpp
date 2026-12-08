//
// Group: stddequestd__statechar
// Total functions: 2
//

//----- (000000000099D1EC) ----------------------------------------------------
void __fastcall std::deque<std::__state<char>>::__add_front_capacity(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x11
  __int64 v5; // x12
  __int64 v6; // x11
  __int64 v7; // x8
  unsigned __int64 v8; // x8
  __int64 v9; // x20
  char *v10; // x9
  char *v11; // x24
  char *v12; // x8
  __int64 v13; // t1
  char *v14; // x25
  char *v15; // x20
  void *v16; // x21
  signed __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x22
  char *v21; // x21
  __int64 v22; // x25
  unsigned __int64 v23; // x8
  __int64 v24; // x22
  unsigned __int64 v25; // x26
  char *v26; // x0
  char *v27; // x9
  __int64 v28; // x8
  __int64 v29; // x11
  __int64 v30; // x11
  char *v31; // x12
  char *v32; // x13
  __int64 v33; // t1
  void *v34; // x0
  char *v35; // x10
  char *v36; // x12
  __int64 v37; // x8
  __int64 v38; // [xsp+8h] [xbp-98h] BYREF
  void *v39; // [xsp+10h] [xbp-90h] BYREF
  char *v40; // [xsp+18h] [xbp-88h]
  char *v41; // [xsp+20h] [xbp-80h]
  char *v42; // [xsp+28h] [xbp-78h]
  __int64 v43; // [xsp+30h] [xbp-70h]
  __int64 v44; // [xsp+38h] [xbp-68h] BYREF
  __int64 v45; // [xsp+40h] [xbp-60h] BYREF
  __int64 v46; // [xsp+48h] [xbp-58h] BYREF
  _QWORD v47[2]; // [xsp+50h] [xbp-50h] BYREF

  v47[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 8);
  v3 = *(a1 + 16);
  v4 = *(a1 + 32);
  v5 = 42 * ((v3 - v2) >> 3) - 1;
  if ( v3 == v2 )
    v5 = 0;
  if ( (v5 - (*(a1 + 40) + v4)) < 0x2A )
  {
    v6 = *(a1 + 24) - *a1;
    if ( v3 - v2 >= v6 )
    {
      v8 = v6 >> 2;
      if ( !v6 )
        v8 = 1;
      v42 = 0;
      v43 = a1 + 24;
      if ( v8 >> 61 )
LABEL_46:
        __abort();
      v9 = 8 * v8;
      v39 = ___Znwm(8 * v8);
      v40 = v39;
      v41 = v39;
      v42 = v39 + v9;
      v38 = ___Znwm(0xFC0u);
      std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *> &>::push_back(&v39, &v38);
      v11 = *(a1 + 8);
      v10 = *(a1 + 16);
      if ( v11 == v10 )
      {
        v12 = v41;
      }
      else
      {
        v12 = v41;
        do
        {
          v14 = v42;
          if ( v12 == v42 )
          {
            v16 = v39;
            v15 = v40;
            if ( v40 <= v39 )
            {
              v23 = (v42 - v39) >> 2;
              if ( v42 == v39 )
                v23 = 1;
              if ( v23 >> 61 )
                goto LABEL_46;
              v24 = 8 * v23;
              v25 = v23 >> 2;
              v26 = ___Znwm(8 * v23);
              v27 = &v26[8 * v25];
              v28 = v14 - v15;
              if ( v14 == v15 )
              {
                v12 = &v26[8 * v25];
              }
              else
              {
                v29 = v28 >> 3;
                v12 = &v27[v28];
                v30 = 8 * v29;
                v31 = v27 + 8;
                v32 = &v26[8 * v25];
                do
                {
                  v33 = *v15;
                  v15 += 8;
                  v30 -= 8;
                  *v32 = v33;
                  v32 = v31;
                  v31 += 8;
                }
                while ( v30 );
                v16 = v39;
              }
              v39 = v26;
              v40 = &v26[8 * v25];
              v41 = v12;
              v42 = &v26[v24];
              if ( v16 )
              {
                ___ZdlPv(v16);
                v12 = v41;
              }
            }
            else
            {
              v17 = (v40 - v39) >> 3;
              if ( v17 + 1 >= 0 )
                v18 = v17 + 1;
              else
                v18 = v17 + 2;
              v19 = v18 >> 1;
              v20 = -v19;
              v21 = &v40[-8 * v19];
              v22 = (v42 - v40) >> 3;
              if ( v42 != v40 )
                __memmove(&v40[-8 * v19], v40, v42 - v40);
              v12 = &v21[8 * v22];
              v40 += 8 * v20;
              v41 = v12;
            }
          }
          v13 = *v11;
          v11 += 8;
          *v12 = v13;
          v12 = v41 + 8;
          v41 += 8;
          v10 = *(a1 + 16);
        }
        while ( v11 != v10 );
        v11 = *(a1 + 8);
      }
      v34 = *a1;
      *a1 = v39;
      v35 = v40;
      v39 = v34;
      v40 = v11;
      v36 = *(a1 + 24);
      *(a1 + 8) = v35;
      *(a1 + 16) = v12;
      *(a1 + 24) = v42;
      v41 = v10;
      v42 = v36;
      if ( v12 - v35 == 8 )
        v37 = 21;
      else
        v37 = *(a1 + 32) + 42LL;
      *(a1 + 32) = v37;
      if ( v10 != v11 )
        v41 = &v10[8 * ~((v10 - v11 - 8) >> 3)];
      if ( v34 )
        ___ZdlPv(v34);
    }
    else
    {
      if ( v2 == *a1 )
      {
        v45 = ___Znwm(0xFC0u);
        std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_back(a1, &v45);
        v7 = *(a1 + 16);
        v44 = *(v7 - 8);
        *(a1 + 16) = v7 - 8;
        std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_front(a1, &v44);
      }
      else
      {
        v46 = ___Znwm(0xFC0u);
        std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_front(a1, &v46);
      }
      if ( *(a1 + 16) - *(a1 + 8) == 8 )
        *(a1 + 32) = 21;
      else
        *(a1 + 32) += 42LL;
    }
  }
  else
  {
    *(a1 + 32) = v4 + 42;
    v47[0] = *(v3 - 8);
    *(a1 + 16) = v3 - 8;
    std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_front(a1, v47);
  }
}

//----- (0000000000A46240) ----------------------------------------------------
void __fastcall std::deque<std::__state<char>>::__add_back_capacity(__int64 a1)
{
  unsigned __int64 v2; // x8
  bool v3; // cf
  unsigned __int64 v4; // x8
  _QWORD *v5; // x9
  __int64 *v6; // x1
  __int64 v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x22
  __int64 v10; // x10
  __int64 *v11; // x8
  unsigned __int64 v12; // x8
  __int64 v13; // x20
  char *v14; // x8
  char *v15; // x20
  _BYTE *v16; // x0
  __int128 v17; // q0
  __int64 v18; // x9
  __int64 v19; // [xsp+8h] [xbp-78h] BYREF
  __int128 v20; // [xsp+10h] [xbp-70h] BYREF
  __int128 v21; // [xsp+20h] [xbp-60h]
  __int64 v22; // [xsp+30h] [xbp-50h]
  __int64 v23; // [xsp+38h] [xbp-48h] BYREF
  __int64 v24; // [xsp+40h] [xbp-40h] BYREF
  __int64 v25; // [xsp+48h] [xbp-38h] BYREF
  _QWORD v26[2]; // [xsp+50h] [xbp-30h] BYREF

  v26[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 32);
  v3 = v2 >= 0x2A;
  v4 = v2 - 42;
  if ( v3 )
  {
    v5 = *(a1 + 8);
    *(a1 + 32) = v4;
    v6 = v26;
    v26[0] = *v5;
    *(a1 + 8) = v5 + 1;
LABEL_4:
    std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_back(a1, v6);
    return;
  }
  v7 = *(a1 + 16);
  v8 = *(a1 + 24);
  v9 = (v7 - *(a1 + 8)) >> 3;
  v10 = v8 - *a1;
  if ( v9 < v10 >> 3 )
  {
    if ( v8 != v7 )
    {
      v25 = ___Znwm(0xFC0u);
      std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_back(a1, &v25);
      return;
    }
    v24 = ___Znwm(0xFC0u);
    std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_front(a1, &v24);
    v11 = *(a1 + 8);
    v6 = &v23;
    v23 = *v11;
    *(a1 + 8) = v11 + 1;
    goto LABEL_4;
  }
  v12 = v10 >> 2;
  if ( !v10 )
    v12 = 1;
  *(&v21 + 1) = 0;
  v22 = a1 + 24;
  if ( v12 >> 61 )
    __abort();
  v13 = 8 * v12;
  *&v20 = ___Znwm(8 * v12);
  *(&v20 + 1) = v20 + 8 * v9;
  *&v21 = *(&v20 + 1);
  *(&v21 + 1) = v20 + v13;
  v19 = ___Znwm(0xFC0u);
  std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *> &>::push_back(&v20, &v19);
  v14 = *(a1 + 8);
  v15 = *(a1 + 16);
  if ( v15 != v14 )
  {
    do
    {
      v15 -= 8;
      std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *> &>::push_front(&v20, v15);
      v14 = *(a1 + 8);
    }
    while ( v15 != v14 );
    v15 = *(a1 + 16);
  }
  v16 = *a1;
  v17 = v20;
  *&v20 = *a1;
  *(&v20 + 1) = v14;
  *a1 = v17;
  v18 = *(a1 + 24);
  *(a1 + 16) = v21;
  *&v21 = v15;
  *(&v21 + 1) = v18;
  if ( v14 != v15 )
    *&v21 = &v15[8 * ~((v15 - v14 - 8) >> 3)];
  if ( v16 )
    ___ZdlPv(v16);
}
