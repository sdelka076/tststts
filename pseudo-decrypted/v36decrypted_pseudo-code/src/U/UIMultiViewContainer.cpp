//
// Group: UIMultiViewContainer
// Total functions: 4
//

//----- (00000000001C8F74) ----------------------------------------------------
__int64 __fastcall UIMultiViewContainer::refresh(__int64 result, __int64 a2, unsigned int a3)
{
  int v3; // w8
  __int64 v5; // x20
  __int64 i; // x23
  __int64 v8; // x22
  __int64 v9; // x9

  v3 = *(result + 28);
  if ( v3 >= 1 )
  {
    v5 = result;
    for ( i = 0; i < v3; ++i )
    {
      v8 = *(*(v5 + 16) + 8 * i);
      if ( *(v8 + 8) == *(v5 + 12) )
      {
        result = (*(*v8 + 16LL))(*(*(v5 + 16) + 8 * i), a2, a3);
        *(*(v8 + 32) + 8LL) = 1;
        v3 = *(v5 + 28);
      }
      else
      {
        v9 = *(v8 + 32);
        if ( v9 )
          *(v9 + 8) = 0;
      }
    }
  }
  return result;
}

//----- (0000000000551724) ----------------------------------------------------
void __fastcall UIMultiViewContainer::~UIMultiViewContainer(_DWORD *a1)
{
  int v1; // w9
  _QWORD *v3; // x12
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v6; // x10
  int v7; // w9
  _QWORD *v8; // x11
  _OWORD *v9; // x12
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10
  void *v13; // x0

  v1 = a1[7];
  *a1 = off_D59EB8;
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 2);
      v4 = v1 - 1;
      v5 = *v3;
      a1[7] = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        v7 = v1 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v4 = a1[7];
      }
      v1 = v4;
    }
    while ( v4 );
  }
  v13 = *(a1 + 2);
  *(a1 + 1) = 0;
  if ( v13 )
    ___ZdaPv(v13);
  ___ZdlPv(a1);
}
// D59EB8: using guessed type void (__fastcall *off_D59EB8[2])(UIMultiViewContainer *__hidden this);

//----- (000000000065A184) ----------------------------------------------------
_DWORD *__fastcall UIMultiViewContainer::handle(_DWORD *result, __int64 a2, unsigned int a3)
{
  _DWORD *v5; // x20
  int v6; // w8
  __int64 i; // x22
  __int64 v8; // x21
  __int64 v9; // x9
  int v10; // w8
  __int64 j; // x23
  __int64 v12; // x22
  __int64 v13; // x9

  if ( a3 != 1 )
  {
    v5 = result;
    if ( a3 == 6 )
    {
      if ( *(a2 + 36) == result[2] )
        result[3] = *(a2 + 40);
      v6 = result[7];
      if ( v6 >= 1 )
      {
        for ( i = 0; i < v6; ++i )
        {
          v8 = *(*(v5 + 2) + 8 * i);
          if ( *(v8 + 8) == v5[3] )
          {
            result = (*(*v8 + 16LL))(*(*(v5 + 2) + 8 * i), a2, 2);
            *(*(v8 + 32) + 8LL) = 1;
            v6 = v5[7];
          }
          else
          {
            v9 = *(v8 + 32);
            if ( v9 )
              *(v9 + 8) = 0;
          }
        }
      }
    }
    else
    {
      v10 = result[7];
      if ( v10 >= 1 )
      {
        for ( j = 0; j < v10; ++j )
        {
          v12 = *(*(v5 + 2) + 8 * j);
          if ( *(v12 + 8) == v5[3] )
          {
            result = (*(*v12 + 16LL))(*(*(v5 + 2) + 8 * j), a2, a3);
            *(*(v12 + 32) + 8LL) = 1;
            v10 = v5[7];
          }
          else
          {
            v13 = *(v12 + 32);
            if ( v13 )
              *(v13 + 8) = 0;
          }
        }
      }
    }
  }
  return result;
}

//----- (000000000090B1C8) ----------------------------------------------------
// Alternative name is '_ZN20UIMultiViewContainerD1Ev'
void __fastcall UIMultiViewContainer::~UIMultiViewContainer(__int64 a1)
{
  int v1; // w9
  _QWORD *v3; // x12
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v6; // x10
  int v7; // w9
  _QWORD *v8; // x11
  _OWORD *v9; // x12
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10
  void *v13; // x0

  v1 = *(a1 + 28);
  *a1 = off_D59EB8;
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 16);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 28) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        v7 = v1 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v4 = *(a1 + 28);
      }
      v1 = v4;
    }
    while ( v4 );
  }
  v13 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v13 )
    ___ZdaPv(v13);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
}
// D59EB8: using guessed type void (__fastcall *off_D59EB8[2])(UIMultiViewContainer *__hidden this);
