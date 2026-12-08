//
// Group: std__split_bufferstd__statecharstdallocatorstd__statechar
// Total functions: 6
//

//----- (0000000000985FE8) ----------------------------------------------------
void __fastcall std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_front(
        char **a1,
        _QWORD *a2)
{
  char *v2; // x21
  char *v5; // x22
  unsigned __int64 v6; // x9
  char *v7; // x24
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x23
  size_t v11; // x2
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  __int64 v14; // x23
  unsigned __int64 v15; // x22
  char *v16; // x0
  __int64 v17; // x9
  __int64 v18; // x10
  char *v19; // x9
  __int64 v20; // x10
  _QWORD *v21; // x11
  _QWORD *v22; // x12
  __int64 v23; // t1

  v2 = a1[1];
  if ( v2 == *a1 )
  {
    v7 = a1[2];
    v6 = a1[3];
    if ( v7 >= v6 )
    {
      v13 = (v6 - *a1) >> 2;
      if ( v6 == *a1 )
        v13 = 1;
      if ( v13 >> 61 )
        __abort();
      v14 = 8 * v13;
      v15 = (v13 + 3) >> 2;
      v16 = ___Znwm(8 * v13);
      v5 = &v16[8 * v15];
      v17 = v7 - v2;
      if ( v7 == v2 )
      {
        v19 = v5;
      }
      else
      {
        v18 = v17 >> 3;
        v19 = &v5[v17];
        v20 = 8 * v18;
        v21 = v5 + 8;
        v22 = v5;
        do
        {
          v23 = *v2;
          v2 += 8;
          v20 -= 8;
          *v22 = v23;
          v22 = v21++;
        }
        while ( v20 );
        v2 = *a1;
      }
      *a1 = v16;
      a1[1] = v5;
      a1[2] = v19;
      a1[3] = &v16[v14];
      if ( v2 )
      {
        ___ZdlPv(v2);
        v5 = a1[1];
      }
    }
    else
    {
      v8 = (v6 - v7) >> 3;
      if ( v8 + 1 >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = v7 - v2;
      v5 = &v7[8 * (v9 >> 1)];
      if ( v7 != v2 )
      {
        v5 -= v11;
        __memmove(v5, v2, v11);
      }
      v12 = &a1[2][8 * v10];
      a1[1] = v5;
      a1[2] = v12;
    }
  }
  else
  {
    v5 = a1[1];
  }
  *(v5 - 1) = *a2;
  a1[1] -= 8;
}

//----- (00000000009A2058) ----------------------------------------------------
void __fastcall std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_front(
        char **a1,
        _QWORD *a2)
{
  char *v2; // x21
  char *v5; // x22
  unsigned __int64 v6; // x9
  char *v7; // x24
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x23
  size_t v11; // x2
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  __int64 v14; // x23
  unsigned __int64 v15; // x22
  char *v16; // x0
  __int64 v17; // x9
  __int64 v18; // x10
  char *v19; // x9
  __int64 v20; // x10
  _QWORD *v21; // x11
  _QWORD *v22; // x12
  __int64 v23; // t1

  v2 = a1[1];
  if ( v2 == *a1 )
  {
    v7 = a1[2];
    v6 = a1[3];
    if ( v7 >= v6 )
    {
      v13 = (v6 - *a1) >> 2;
      if ( v6 == *a1 )
        v13 = 1;
      if ( v13 >> 61 )
        __abort();
      v14 = 8 * v13;
      v15 = (v13 + 3) >> 2;
      v16 = ___Znwm(8 * v13);
      v5 = &v16[8 * v15];
      v17 = v7 - v2;
      if ( v7 == v2 )
      {
        v19 = v5;
      }
      else
      {
        v18 = v17 >> 3;
        v19 = &v5[v17];
        v20 = 8 * v18;
        v21 = v5 + 8;
        v22 = v5;
        do
        {
          v23 = *v2;
          v2 += 8;
          v20 -= 8;
          *v22 = v23;
          v22 = v21++;
        }
        while ( v20 );
        v2 = *a1;
      }
      *a1 = v16;
      a1[1] = v5;
      a1[2] = v19;
      a1[3] = &v16[v14];
      if ( v2 )
      {
        ___ZdlPv(v2);
        v5 = a1[1];
      }
    }
    else
    {
      v8 = (v6 - v7) >> 3;
      if ( v8 + 1 >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = v7 - v2;
      v5 = &v7[8 * (v9 >> 1)];
      if ( v7 != v2 )
      {
        v5 -= v11;
        __memmove(v5, v2, v11);
      }
      v12 = &a1[2][8 * v10];
      a1[1] = v5;
      a1[2] = v12;
    }
  }
  else
  {
    v5 = a1[1];
  }
  *(v5 - 1) = *a2;
  a1[1] -= 8;
}

//----- (00000000009E8334) ----------------------------------------------------
void __fastcall std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_back(
        _BYTE **a1,
        _QWORD *a2)
{
  char *v2; // x8
  char *v3; // x24
  char *v6; // x21
  _BYTE *v7; // x22
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x8
  bool v11; // zf
  size_t v12; // x2
  __int64 v13; // x8
  __int64 v14; // x23
  char *v15; // x22
  __int64 v16; // x24
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  __int64 v19; // x23
  unsigned __int64 v20; // x25
  _BYTE *v21; // x0
  _BYTE *v22; // x8
  __int64 v23; // x10
  __int64 v24; // x10
  _QWORD *v25; // x11
  _QWORD *v26; // x12
  __int64 v27; // t1

  v3 = a1[2];
  v2 = a1[3];
  if ( v3 == v2 )
  {
    v7 = *a1;
    v6 = a1[1];
    v8 = v6 - *a1;
    if ( v6 <= *a1 )
    {
      v17 = v2 - v7;
      v11 = v17 == 0;
      v18 = v17 >> 2;
      if ( v11 )
        v18 = 1;
      if ( v18 >> 61 )
        __abort();
      v19 = 8 * v18;
      v20 = v18 >> 2;
      v21 = ___Znwm(8 * v18);
      v22 = &v21[8 * v20];
      v23 = v3 - v6;
      if ( v3 == v6 )
      {
        v3 = &v21[8 * v20];
      }
      else
      {
        v3 = &v22[v23];
        v24 = 8 * (v23 >> 3);
        v25 = v22 + 8;
        v26 = &v21[8 * v20];
        do
        {
          v27 = *v6;
          v6 += 8;
          v24 -= 8;
          *v26 = v27;
          v26 = v25++;
        }
        while ( v24 );
        v7 = *a1;
      }
      *a1 = v21;
      a1[1] = v22;
      a1[2] = v3;
      a1[3] = &v21[v19];
      if ( v7 )
      {
        ___ZdlPv(v7);
        v3 = a1[2];
      }
    }
    else
    {
      v9 = v8 >> 3;
      if ( (v8 >> 3) + 1 >= 0 )
        v10 = v9 + 1;
      else
        v10 = v9 + 2;
      v12 = v3 - v6;
      v11 = v3 == v6;
      v13 = v10 >> 1;
      v14 = -v13;
      v15 = &v6[-8 * v13];
      v16 = (v3 - v6) >> 3;
      if ( !v11 )
        __memmove(&v6[-8 * v13], a1[1], v12);
      v3 = &v15[8 * v16];
      a1[1] += 8 * v14;
      a1[2] = v3;
    }
  }
  *v3 = *a2;
  a1[2] += 8;
}

//----- (0000000000A0C178) ----------------------------------------------------
void __fastcall std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *> &>::push_front(
        char **a1,
        _QWORD *a2)
{
  char *v2; // x21
  char *v5; // x22
  unsigned __int64 v6; // x9
  char *v7; // x24
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x23
  size_t v11; // x2
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  __int64 v14; // x23
  unsigned __int64 v15; // x22
  char *v16; // x0
  __int64 v17; // x9
  __int64 v18; // x10
  char *v19; // x9
  __int64 v20; // x10
  _QWORD *v21; // x11
  _QWORD *v22; // x12
  __int64 v23; // t1

  v2 = a1[1];
  if ( v2 == *a1 )
  {
    v7 = a1[2];
    v6 = a1[3];
    if ( v7 >= v6 )
    {
      v13 = (v6 - *a1) >> 2;
      if ( v6 == *a1 )
        v13 = 1;
      if ( v13 >> 61 )
        __abort();
      v14 = 8 * v13;
      v15 = (v13 + 3) >> 2;
      v16 = ___Znwm(8 * v13);
      v5 = &v16[8 * v15];
      v17 = v7 - v2;
      if ( v7 == v2 )
      {
        v19 = v5;
      }
      else
      {
        v18 = v17 >> 3;
        v19 = &v5[v17];
        v20 = 8 * v18;
        v21 = v5 + 8;
        v22 = v5;
        do
        {
          v23 = *v2;
          v2 += 8;
          v20 -= 8;
          *v22 = v23;
          v22 = v21++;
        }
        while ( v20 );
        v2 = *a1;
      }
      *a1 = v16;
      a1[1] = v5;
      a1[2] = v19;
      a1[3] = &v16[v14];
      if ( v2 )
      {
        ___ZdlPv(v2);
        v5 = a1[1];
      }
    }
    else
    {
      v8 = (v6 - v7) >> 3;
      if ( v8 + 1 >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = v7 - v2;
      v5 = &v7[8 * (v9 >> 1)];
      if ( v7 != v2 )
      {
        v5 -= v11;
        __memmove(v5, v2, v11);
      }
      v12 = &a1[2][8 * v10];
      a1[1] = v5;
      a1[2] = v12;
    }
  }
  else
  {
    v5 = a1[1];
  }
  *(v5 - 1) = *a2;
  a1[1] -= 8;
}

//----- (0000000000A485B8) ----------------------------------------------------
void __fastcall std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *>>::push_back(
        _BYTE **a1,
        _QWORD *a2)
{
  char *v2; // x8
  char *v3; // x24
  char *v6; // x21
  _BYTE *v7; // x22
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x8
  bool v11; // zf
  size_t v12; // x2
  __int64 v13; // x8
  __int64 v14; // x23
  char *v15; // x22
  __int64 v16; // x24
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  __int64 v19; // x23
  unsigned __int64 v20; // x25
  _BYTE *v21; // x0
  _BYTE *v22; // x8
  __int64 v23; // x10
  __int64 v24; // x10
  _QWORD *v25; // x11
  _QWORD *v26; // x12
  __int64 v27; // t1

  v3 = a1[2];
  v2 = a1[3];
  if ( v3 == v2 )
  {
    v7 = *a1;
    v6 = a1[1];
    v8 = v6 - *a1;
    if ( v6 <= *a1 )
    {
      v17 = v2 - v7;
      v11 = v17 == 0;
      v18 = v17 >> 2;
      if ( v11 )
        v18 = 1;
      if ( v18 >> 61 )
        __abort();
      v19 = 8 * v18;
      v20 = v18 >> 2;
      v21 = ___Znwm(8 * v18);
      v22 = &v21[8 * v20];
      v23 = v3 - v6;
      if ( v3 == v6 )
      {
        v3 = &v21[8 * v20];
      }
      else
      {
        v3 = &v22[v23];
        v24 = 8 * (v23 >> 3);
        v25 = v22 + 8;
        v26 = &v21[8 * v20];
        do
        {
          v27 = *v6;
          v6 += 8;
          v24 -= 8;
          *v26 = v27;
          v26 = v25++;
        }
        while ( v24 );
        v7 = *a1;
      }
      *a1 = v21;
      a1[1] = v22;
      a1[2] = v3;
      a1[3] = &v21[v19];
      if ( v7 )
      {
        ___ZdlPv(v7);
        v3 = a1[2];
      }
    }
    else
    {
      v9 = v8 >> 3;
      if ( (v8 >> 3) + 1 >= 0 )
        v10 = v9 + 1;
      else
        v10 = v9 + 2;
      v12 = v3 - v6;
      v11 = v3 == v6;
      v13 = v10 >> 1;
      v14 = -v13;
      v15 = &v6[-8 * v13];
      v16 = (v3 - v6) >> 3;
      if ( !v11 )
        __memmove(&v6[-8 * v13], a1[1], v12);
      v3 = &v15[8 * v16];
      a1[1] += 8 * v14;
      a1[2] = v3;
    }
  }
  *v3 = *a2;
  a1[2] += 8;
}

//----- (0000000000A63048) ----------------------------------------------------
void __fastcall std::__split_buffer<std::__state<char> *,std::allocator<std::__state<char> *> &>::push_back(
        _BYTE **a1,
        _QWORD *a2)
{
  char *v2; // x8
  char *v3; // x24
  char *v6; // x21
  _BYTE *v7; // x22
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x8
  bool v11; // zf
  size_t v12; // x2
  __int64 v13; // x8
  __int64 v14; // x23
  char *v15; // x22
  __int64 v16; // x24
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  __int64 v19; // x23
  unsigned __int64 v20; // x25
  _BYTE *v21; // x0
  _BYTE *v22; // x8
  __int64 v23; // x10
  __int64 v24; // x10
  _QWORD *v25; // x11
  _QWORD *v26; // x12
  __int64 v27; // t1

  v3 = a1[2];
  v2 = a1[3];
  if ( v3 == v2 )
  {
    v7 = *a1;
    v6 = a1[1];
    v8 = v6 - *a1;
    if ( v6 <= *a1 )
    {
      v17 = v2 - v7;
      v11 = v17 == 0;
      v18 = v17 >> 2;
      if ( v11 )
        v18 = 1;
      if ( v18 >> 61 )
        __abort();
      v19 = 8 * v18;
      v20 = v18 >> 2;
      v21 = ___Znwm(8 * v18);
      v22 = &v21[8 * v20];
      v23 = v3 - v6;
      if ( v3 == v6 )
      {
        v3 = &v21[8 * v20];
      }
      else
      {
        v3 = &v22[v23];
        v24 = 8 * (v23 >> 3);
        v25 = v22 + 8;
        v26 = &v21[8 * v20];
        do
        {
          v27 = *v6;
          v6 += 8;
          v24 -= 8;
          *v26 = v27;
          v26 = v25++;
        }
        while ( v24 );
        v7 = *a1;
      }
      *a1 = v21;
      a1[1] = v22;
      a1[2] = v3;
      a1[3] = &v21[v19];
      if ( v7 )
      {
        ___ZdlPv(v7);
        v3 = a1[2];
      }
    }
    else
    {
      v9 = v8 >> 3;
      if ( (v8 >> 3) + 1 >= 0 )
        v10 = v9 + 1;
      else
        v10 = v9 + 2;
      v12 = v3 - v6;
      v11 = v3 == v6;
      v13 = v10 >> 1;
      v14 = -v13;
      v15 = &v6[-8 * v13];
      v16 = (v3 - v6) >> 3;
      if ( !v11 )
        __memmove(&v6[-8 * v13], a1[1], v12);
      v3 = &v15[8 * v16];
      a1[1] += 8 * v14;
      a1[2] = v3;
    }
  }
  *v3 = *a2;
  a1[2] += 8;
}
