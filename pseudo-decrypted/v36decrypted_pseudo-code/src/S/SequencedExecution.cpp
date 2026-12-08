//
// Group: SequencedExecution
// Total functions: 7
//

//----- (00000000002AA2D4) ----------------------------------------------------
// Alternative name is '_ZN18SequencedExecutionC1Ev'
_QWORD *__fastcall SequencedExecution::SequencedExecution(__int64 a1)
{
  _QWORD *result; // x0

  *a1 = off_D70980;
  *(a1 + 8) = 1;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 16) = result;
  return result;
}
// D70980: using guessed type void (__fastcall *off_D70980[2])(SequencedExecution *__hidden this);

//----- (0000000000325944) ----------------------------------------------------
__int64 __fastcall SequencedExecution::onTap(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x20

  v1 = *(a1 + 16);
  if ( *(v1 + 12) < 1 )
    return 0;
  v3 = 0;
  while ( ((*(**(*v1 + 8 * v3) + 24LL))(*(*v1 + 8 * v3)) & 1) == 0 )
  {
    v1 = *(a1 + 16);
    if ( ++v3 >= *(v1 + 12) )
      return 0;
  }
  return 1;
}

//----- (000000000044CF4C) ----------------------------------------------------
__int64 __fastcall SequencedExecution::update(__int64 a1, long double a2)
{
  int *v2; // x8
  char v5; // w0
  __int64 **v6; // x10
  char v7; // w20
  __int64 *v8; // x11
  int v9; // w9
  __int64 v10; // x0
  int v11; // w8
  unsigned __int64 v12; // x10
  __int64 *v13; // x9
  _OWORD *v15; // x11
  __int64 v16; // x13
  __int128 v17; // q1
  _QWORD *v18; // x9

  if ( *(a1 + 8) == 3 )
    return 0;
  v2 = *(a1 + 16);
  if ( v2[3] < 1 )
    return 1;
  if ( ((*(***v2 + 16LL))(**v2) & 1) == 0 )
    return 0;
  v5 = (*(****(a1 + 16) + 40LL))(***(a1 + 16));
  v6 = *(a1 + 16);
  v7 = v5;
  v8 = *v6;
  v9 = *(v6 + 3);
  v10 = **v6;
  v11 = v9 - 1;
  *(v6 + 3) = v9 - 1;
  if ( v9 - 1 >= 1 )
  {
    v12 = (v9 - 2) + 1LL;
    if ( v12 >= 4 )
    {
      v11 -= (v9 - 1) & 0xFFFFFFFC;
      v13 = &v8[v12 & 0x1FFFFFFFCLL];
      v15 = v8 + 2;
      v16 = v12 & 0x1FFFFFFFCLL;
      do
      {
        v17 = *(v15 + 8);
        v16 -= 4;
        *(v15 - 1) = *(v15 - 8);
        *v15 = v17;
        v15 += 2;
      }
      while ( v16 );
      if ( v12 == (v12 & 0x1FFFFFFFCLL) )
        goto LABEL_13;
    }
    else
    {
      v13 = v8;
    }
    v18 = v13 + 1;
    do
    {
      --v11;
      *(v18 - 1) = *v18;
      ++v18;
    }
    while ( v11 > 0 );
  }
LABEL_13:
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  if ( (v7 & 1) != 0 )
    return (*(*a1 + 16LL))(a1, a2);
  if ( *(a1 + 8) == 2 )
  {
    *(a1 + 8) = 3;
    return 0;
  }
  return 0;
}

//----- (0000000000518C98) ----------------------------------------------------
__int64 __fastcall SequencedExecution::onFastforward(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 16);
  if ( *(v1 + 12) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = (*(**(*v1 + 8 * v3) + 32LL))(*(*v1 + 8 * v3));
      v1 = *(v2 + 16);
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  return result;
}

//----- (00000000005C8EB8) ----------------------------------------------------
// Alternative name is '_ZN18SequencedExecutionD1Ev'
void __fastcall SequencedExecution::~SequencedExecution(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  v1 = *(a1 + 16);
  *a1 = off_D70980;
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 16);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  *(a1 + 8) = 1;
  *(a1 + 16) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D70980: using guessed type void (__fastcall *off_D70980[2])(SequencedExecution *__hidden this);

//----- (0000000000900BE0) ----------------------------------------------------
void __fastcall SequencedExecution::add(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x20
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 *v24; // x8

  v2 = *(a1 + 16);
  v4 = *(v2 + 12);
  if ( v4 != *(v2 + 8) )
    goto LABEL_22;
  v5 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *v2;
  v9 = (v4 - 1);
  v10 = v7;
  if ( v4 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v4, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v4 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v4;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *v2;
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v4 = *(v2 + 12);
  }
  *v2 = v10;
  *(v2 + 8) = v5;
LABEL_22:
  v24 = *v2;
  *(v2 + 12) = v4 + 1;
  v24[v4] = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000955FBC) ----------------------------------------------------
void __fastcall SequencedExecution::~SequencedExecution(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  v1 = *(a1 + 16);
  *a1 = off_D70980;
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 16);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  *(a1 + 8) = 1;
  *(a1 + 16) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D70980: using guessed type void (__fastcall *off_D70980[2])(SequencedExecution *__hidden this);
