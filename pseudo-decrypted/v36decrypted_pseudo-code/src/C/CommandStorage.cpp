//
// Group: CommandStorage
// Total functions: 6
//

//----- (00000000002D791C) ----------------------------------------------------
// Alternative name is '_ZN14CommandStorageD1Ev'
_QWORD *__fastcall CommandStorage::~CommandStorage(_QWORD *result)
{
  *result = off_D4AF50;
  result[1] = 0;
  return result;
}
// D4AF50: using guessed type void (__fastcall *off_D4AF50[2])(CommandStorage *__hidden this);

//----- (00000000002E5B88) ----------------------------------------------------
void __fastcall CommandStorage::commandExecuted(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 8);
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

//----- (000000000058C280) ----------------------------------------------------
__int64 __fastcall CommandStorage::destruct(LogicCommandManagerListener *a1)
{
  char **v1; // x21
  int v3; // w8
  __int64 v4; // x23
  int v5; // w24
  int v6; // w22
  __int64 v7; // x25
  int i; // w26
  char *v9; // x12
  int v10; // w11
  char *v11; // x10
  __int64 v12; // x20
  int v13; // w9
  unsigned __int64 v14; // x11
  __int64 v15; // x8
  char *v16; // x12
  __int128 v17; // q1
  _QWORD *v18; // x8
  __int64 result; // x0

  v1 = *(a1 + 1);
  v3 = *(v1 + 3);
  if ( v3 >= 1 )
  {
    v4 = v3;
    v5 = ~v3;
    v6 = 0;
    v7 = v3 + 1LL;
    for ( i = ~v3; ; ++i )
    {
      v9 = *v1;
      v10 = v4--;
      v11 = &(*v1)[8 * v4];
      v12 = *v11;
      *(v1 + 3) = v3 - 1;
      if ( v3 > v10 )
      {
        v13 = v3 - 1 - v4;
        if ( v13 >= 1 )
        {
          v14 = (v3 + v6 + v5) + 1LL;
          if ( v14 < 4 )
            goto LABEL_9;
          v13 -= v14 & 0xFFFFFFFC;
          v11 += 8 * (v14 & 0x1FFFFFFFCLL);
          v15 = ((v3 + i) + 1LL) & 0x1FFFFFFFCLL;
          v16 = &v9[8 * v7];
          do
          {
            v17 = *(v16 + 8);
            v15 -= 4;
            *(v16 - 1) = *(v16 - 8);
            *v16 = v17;
            v16 += 32;
          }
          while ( v15 );
          if ( v14 != (v14 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v18 = v11 + 8;
            do
            {
              --v13;
              *(v18 - 1) = *v18;
              ++v18;
            }
            while ( v13 > 0 );
          }
        }
      }
      if ( v12 )
      {
        (**v12)(v12);
        (*(*v12 + 16LL))(v12);
      }
      v1 = *(a1 + 1);
      if ( v4 < 1 )
        break;
      v3 = *(v1 + 3);
      ++v6;
      --v7;
    }
  }
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  *(a1 + 1) = 0;
  result = LogicCommandManagerListener::destruct(a1);
  *(a1 + 1) = 0;
  return result;
}
// 63204C: using guessed type _QWORD LogicCommandManagerListener::destruct(LogicCommandManagerListener *__hidden this);

//----- (00000000005924D4) ----------------------------------------------------
__int64 __fastcall CommandStorage::removeCommands(__int64 a1)
{
  __int64 v1; // x20
  _QWORD *v3; // x0

  v1 = *(a1 + 8);
  if ( !v1 )
  {
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_291);
    v1 = *(a1 + 8);
  }
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  *(a1 + 8) = v3;
  return v1;
}

//----- (000000000073D13C) ----------------------------------------------------
bool __fastcall CommandStorage::hasCommands(__int64 a1)
{
  return *(*(a1 + 8) + 12LL) != 0;
}

//----- (00000000007B4438) ----------------------------------------------------
// Alternative name is '_ZN14CommandStorageC1Ev'
_QWORD *__fastcall CommandStorage::CommandStorage(_QWORD *a1)
{
  _QWORD *result; // x0

  LogicCommandManagerListener::LogicCommandManagerListener(a1);
  *a1 = off_D4AF50;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  a1[1] = result;
  return result;
}
// D4AF50: using guessed type void (__fastcall *off_D4AF50[2])(CommandStorage *__hidden this);
