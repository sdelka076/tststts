//
// Group: InputSystem
// Total functions: 19
//

//----- (00000000001BE2BC) ----------------------------------------------------
void __fastcall InputSystem::~InputSystem(__int64 a1)
{
  void *v2; // x0
  _QWORD *v3; // x19
  void *v4; // t1

  InputSystem::initializeMembers(a1);
  v4 = *(a1 + 40);
  v3 = (a1 + 40);
  v2 = v4;
  if ( v4 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
}

//----- (0000000000236CD8) ----------------------------------------------------
__int64 __fastcall InputSystem::getTouchById(_DWORD *a1, int a2)
{
  __int64 v2; // x8

  if ( a1[34] == a2 && (a1[26] - 1) < 3 )
  {
    v2 = 0;
    return &a1[22 * v2 + 14];
  }
  if ( a1[56] == a2 && (a1[48] - 1) < 3 )
  {
    v2 = 1;
    return &a1[22 * v2 + 14];
  }
  if ( a1[78] == a2 && (a1[70] - 1) < 3 )
  {
    v2 = 2;
    return &a1[22 * v2 + 14];
  }
  if ( a1[100] == a2 && (a1[92] - 1) < 3 )
  {
    v2 = 3;
    return &a1[22 * v2 + 14];
  }
  if ( a1[122] == a2 && (a1[114] - 1) < 3 )
  {
    v2 = 4;
    return &a1[22 * v2 + 14];
  }
  if ( a1[144] == a2 && (a1[136] - 1) < 3 )
  {
    v2 = 5;
    return &a1[22 * v2 + 14];
  }
  if ( a1[166] == a2 && (a1[158] - 1) < 3 )
  {
    v2 = 6;
    return &a1[22 * v2 + 14];
  }
  if ( a1[188] == a2 && (a1[180] - 1) < 3 )
  {
    v2 = 7;
    return &a1[22 * v2 + 14];
  }
  if ( a1[210] == a2 && (a1[202] - 1) < 3 )
  {
    v2 = 8;
    return &a1[22 * v2 + 14];
  }
  if ( a1[232] == a2 && (a1[224] - 1) < 3 )
  {
    v2 = 9;
    return &a1[22 * v2 + 14];
  }
  return 0;
}

//----- (00000000002604B4) ----------------------------------------------------
__int64 __fastcall InputSystem::isValid(__int64 a1, __int64 a2)
{
  return (*(a2 + 80) != -1) & (*(a2 + 48) != 5);
}

//----- (000000000026782C) ----------------------------------------------------
__int64 __fastcall InputSystem::touchMoved(__int64 result, __int64 *a2, float a3, float a4, float a5)
{
  __int64 v9; // x20
  float v10; // s0
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x21
  __int64 v14; // x0

  v9 = result;
  if ( *(a2 + 12) != 2 )
  {
    result = xTimer::getNativeTime();
    a2[4] = result;
    *(a2 + 12) = 2;
  }
  v10 = *(a2 + 13);
  if ( *(v9 + 1028) )
  {
    if ( v10 == a3 && *(a2 + 14) == a4 && *(a2 + 19) == a5 )
      return result;
  }
  else if ( v10 == a3 && *(a2 + 14) == a4 )
  {
    return result;
  }
  result = xTimer::getNativeTime();
  v11 = *a2;
  v12 = *(a2 + 52);
  *(a2 + 13) = a3;
  *(a2 + 14) = a4;
  *(a2 + 19) = a5;
  *a2 = result;
  a2[1] = v11;
  *(a2 + 60) = v12;
  if ( *(v9 + 48) >= 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v13 = 0;
    do
    {
      v14 = *(*(v9 + 40) + 8 * v13);
      result = (*(*v14 + 8LL))(v14, a2);
      if ( (result & 1) != 0 )
        break;
      ++v13;
    }
    while ( v13 < *(v9 + 48) );
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000027861C) ----------------------------------------------------
void __fastcall InputSystem::addListener(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v3; // w23
  int v6; // w24
  unsigned __int64 v7; // x21
  int v8; // w8
  int v9; // w22
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  unsigned __int64 v13; // x10
  __int64 v14; // x11
  unsigned __int64 v15; // x9
  _QWORD *v16; // x10
  __int64 *v17; // x11
  __int64 v18; // t1
  _OWORD *v19; // x11
  __int128 *v20; // x12
  unsigned __int64 v21; // x13
  __int128 v22; // q0
  __int128 v23; // q1

  v3 = *(a1 + 48);
  v2 = *(a1 + 52);
  v6 = v3 + 1;
  if ( v2 <= v3 )
  {
    v8 = 2 * v2;
    if ( v8 <= v6 )
      v9 = v3 + 1;
    else
      v9 = v8;
    if ( v9 >> 61 )
      v10 = -1;
    else
      v10 = 8LL * v9;
    v11 = ___Znam(v10);
    v12 = *(a1 + 40);
    v7 = v11;
    if ( v3 < 1 )
    {
      if ( !v12 )
        goto LABEL_23;
      goto LABEL_22;
    }
    if ( v3 > 3 && (v11 >= v12 + 8 * v3 || v11 + 8LL * v3 <= v12) )
    {
      v13 = v3 & 0xFFFFFFFFFFFFFFFCLL;
      v19 = (v11 + 16);
      v20 = v12 + 1;
      v21 = v13;
      do
      {
        v22 = *(v20 - 1);
        v23 = *v20;
        v21 -= 4LL;
        v20 += 2;
        *(v19 - 1) = v22;
        *v19 = v23;
        v19 += 2;
      }
      while ( v21 );
      if ( v13 == v3 )
        goto LABEL_22;
    }
    else
    {
      v13 = 0;
    }
    v14 = 8 * v13;
    v15 = v3 - v13;
    v16 = (v11 + 8 * v13);
    v17 = (v12 + v14);
    do
    {
      v18 = *v17++;
      --v15;
      *v16++ = v18;
    }
    while ( v15 );
LABEL_22:
    ___ZdaPv(v12);
    v3 = *(a1 + 48);
    v6 = v3 + 1;
LABEL_23:
    *(a1 + 40) = v7;
    *(a1 + 52) = v9;
    goto LABEL_24;
  }
  v7 = *(a1 + 40);
LABEL_24:
  *(a1 + 48) = v6;
  *(v7 + 8LL * v3) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002B8A34) ----------------------------------------------------
__int64 __fastcall InputSystem::touchCount(_DWORD *a1, int a2)
{
  unsigned int v2; // w8
  int v3; // w10

  v2 = a1[48] == a2;
  if ( a1[48] == a2 )
    v3 = 2;
  else
    v3 = 1;
  if ( a1[26] == a2 )
    v2 = v3;
  if ( a1[70] == a2 )
    ++v2;
  if ( a1[92] == a2 )
    ++v2;
  if ( a1[114] == a2 )
    ++v2;
  if ( a1[136] == a2 )
    ++v2;
  if ( a1[158] == a2 )
    ++v2;
  if ( a1[180] == a2 )
    ++v2;
  if ( a1[202] == a2 )
    ++v2;
  if ( a1[224] == a2 )
    return v2 + 1;
  else
    return v2;
}

//----- (00000000003EFD5C) ----------------------------------------------------
__int64 __fastcall InputSystem::touchCount(__int64 a1)
{
  return *(a1 + 1024);
}

//----- (0000000000498A68) ----------------------------------------------------
void InputSystem::update()
{
  JUMPOUT(0x498AF4);
}
// 498D4C: control flows out of bounds to 498D50
// 498FE4: control flows out of bounds to 498FE8
// 499CB4: unbalanced stack, ignored a potential tail call
// 499BB4: conditional instruction was optimized away because %var_804.4==D
// 499BC0: conditional instruction was optimized away because %0x38.4==0
// 17F810: using guessed type __int64 ____errno(void);
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 11F6EC8: using guessed type int titan_lv2_checksum_tamper_action_randomize_x;
// 11FD6F8: using guessed type int titan_lv2_checksum_randomize_x;

//----- (0000000000561EDC) ----------------------------------------------------
__int64 __fastcall InputSystem::getFreeSlot(_DWORD *a1)
{
  if ( *a1 == -1 )
    return 0;
  if ( a1[1] == -1 )
    return 1;
  if ( a1[2] == -1 )
    return 2;
  if ( a1[3] == -1 )
    return 3;
  if ( a1[4] == -1 )
    return 4;
  if ( a1[5] == -1 )
    return 5;
  if ( a1[6] == -1 )
    return 6;
  if ( a1[7] == -1 )
    return 7;
  if ( a1[8] == -1 )
    return 8;
  if ( a1[9] == -1 )
    return 9;
  return 0xFFFFFFFFLL;
}

//----- (0000000000563F48) ----------------------------------------------------
__int64 __fastcall InputSystem::setTouchForceEnabled(__int64 result, char a2)
{
  __int64 v2; // x19
  char v3; // w8

  v2 = result;
  if ( (a2 & 1) != 0 )
  {
    result = Multitouch::isTouchForceSupported();
    v3 = result & 1;
  }
  else
  {
    v3 = 0;
  }
  *(v2 + 1028) = v3;
  return result;
}

//----- (00000000005738A4) ----------------------------------------------------
__int64 __fastcall InputSystem::getTouch(_DWORD *a1, int a2, int a3)
{
  bool v3; // vf
  __int64 v4; // x8

  if ( a1[26] == a3 && (v3 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v3) )
  {
    v4 = 0;
  }
  else if ( a1[48] == a3 && (v3 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v3) )
  {
    v4 = 1;
  }
  else if ( a1[70] == a3 && (v3 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v3) )
  {
    v4 = 2;
  }
  else if ( a1[92] == a3 && (v3 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v3) )
  {
    v4 = 3;
  }
  else if ( a1[114] == a3 && (v3 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v3) )
  {
    v4 = 4;
  }
  else if ( a1[136] == a3 && (v3 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v3) )
  {
    v4 = 5;
  }
  else if ( a1[158] == a3 && (v3 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v3) )
  {
    v4 = 6;
  }
  else if ( a1[180] == a3 && (v3 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v3) )
  {
    v4 = 7;
  }
  else if ( a1[202] == a3 && (v3 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v3) )
  {
    v4 = 8;
  }
  else
  {
    if ( a1[224] != a3 || a2 >= 1 )
      return (a1 + 234);
    v4 = 9;
  }
  return &a1[22 * v4 + 14];
}

//----- (000000000058D148) ----------------------------------------------------
// Alternative name is '_ZN11InputSystemC1Ev'
long double __fastcall InputSystem::InputSystem(__int64 a1)
{
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  return InputSystem::initializeMembers(a1);
}

//----- (00000000006C8CC0) ----------------------------------------------------
__int64 __fastcall InputSystem::removeListener(__int64 result, __int64 a2)
{
  __int64 v2; // x21
  __int64 v3; // x19
  __int64 v5; // x22
  __int64 v6; // x9
  _QWORD *v7; // x10

  v2 = *(result + 48);
  if ( v2 >= 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v3 = result;
    v5 = 0;
    while ( *(*(result + 40) + 8 * v5) != a2 )
    {
      if ( v2 == ++v5 )
        return result;
    }
    (*(*a2 + 24LL))(a2, *(result + 136));
    (*(*a2 + 24LL))(a2, *(v3 + 224));
    (*(*a2 + 24LL))(a2, *(v3 + 312));
    (*(*a2 + 24LL))(a2, *(v3 + 400));
    (*(*a2 + 24LL))(a2, *(v3 + 488));
    (*(*a2 + 24LL))(a2, *(v3 + 576));
    (*(*a2 + 24LL))(a2, *(v3 + 664));
    (*(*a2 + 24LL))(a2, *(v3 + 752));
    (*(*a2 + 24LL))(a2, *(v3 + 840));
    result = (*(*a2 + 24LL))(a2, *(v3 + 928));
    if ( v2 - 1 > v5 )
    {
      v6 = v5;
      do
      {
        v7 = (*(v3 + 40) + 8 * v6++);
        *v7 = v7[1];
      }
      while ( v2 - 1 != v6 );
    }
    --*(v3 + 48);
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000869E18) ----------------------------------------------------
__int64 __fastcall InputSystem::touchPressed(__int64 a1, __int64 a2, int a3, float a4, float a5, float a6)
{
  __int64 result; // x0
  __int64 v13; // x21
  __int64 (__fastcall ***v14)(_QWORD, __int64); // x0

  result = xTimer::getNativeTime();
  *(a2 + 52) = a4;
  *(a2 + 56) = a5;
  *(a2 + 60) = a4;
  *(a2 + 64) = a5;
  *(a2 + 68) = a4;
  *(a2 + 72) = a5;
  *(a2 + 24) = result;
  *a2 = result;
  *(a2 + 8) = result;
  *(a2 + 80) = a3;
  *(a2 + 48) = 1;
  *(a2 + 76) = a6;
  if ( *(a1 + 48) >= 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v13 = 0;
    do
    {
      v14 = *(*(a1 + 40) + 8 * v13);
      result = (**v14)(v14, a2);
      if ( (result & 1) != 0 )
        break;
      ++v13;
    }
    while ( v13 < *(a1 + 48) );
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000088F87C) ----------------------------------------------------
__int64 __fastcall InputSystem::getWithId(_DWORD *a1, int a2)
{
  if ( *a1 == a2 )
    return 0;
  if ( a1[1] == a2 )
    return 1;
  if ( a1[2] == a2 )
    return 2;
  if ( a1[3] == a2 )
    return 3;
  if ( a1[4] == a2 )
    return 4;
  if ( a1[5] == a2 )
    return 5;
  if ( a1[6] == a2 )
    return 6;
  if ( a1[7] == a2 )
    return 7;
  if ( a1[8] == a2 )
    return 8;
  if ( a1[9] == a2 )
    return 9;
  return 0xFFFFFFFFLL;
}

//----- (00000000008D1D04) ----------------------------------------------------
void __fastcall InputSystem::addListenerAt(__int64 a1, __int64 a2, int a3)
{
  int v3; // w8
  int v4; // w24
  int v8; // w26
  __int64 v9; // x23
  int v10; // w27
  unsigned __int64 v11; // x22
  int v12; // w8
  int v13; // w25
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int128 *v16; // x8
  unsigned __int64 v17; // x9
  __int64 v18; // x11
  unsigned __int64 v19; // x10
  _QWORD *v20; // x9
  __int64 *v21; // x11
  __int64 v22; // t1
  _OWORD *v23; // x10
  __int128 *v24; // x11
  unsigned __int64 v25; // x12
  __int128 v26; // q0
  __int128 v27; // q1
  _QWORD *v28; // x9

  v4 = *(a1 + 48);
  v3 = *(a1 + 52);
  v8 = v4;
  v9 = v4;
  v10 = v4 + 1;
  if ( v3 > v4 )
  {
    v11 = *(a1 + 40);
    goto LABEL_24;
  }
  v12 = 2 * v3;
  if ( v12 <= v10 )
    v13 = v4 + 1;
  else
    v13 = v12;
  if ( v13 >> 61 )
    v14 = -1;
  else
    v14 = 8LL * v13;
  v15 = ___Znam(v14);
  v16 = *(a1 + 40);
  v11 = v15;
  if ( v4 < 1 )
  {
    if ( !v16 )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( v4 > 3 && (v15 >= v16 + 8 * v4 || v15 + 8LL * v4 <= v16) )
  {
    v17 = v4 & 0xFFFFFFFFFFFFFFFCLL;
    v23 = (v15 + 16);
    v24 = v16 + 1;
    v25 = v17;
    do
    {
      v26 = *(v24 - 1);
      v27 = *v24;
      v25 -= 4LL;
      v24 += 2;
      *(v23 - 1) = v26;
      *v23 = v27;
      v23 += 2;
    }
    while ( v25 );
    if ( v17 == v4 )
      goto LABEL_22;
  }
  else
  {
    v17 = 0;
  }
  v18 = 8 * v17;
  v19 = v4 - v17;
  v20 = (v15 + 8 * v17);
  v21 = (v16 + v18);
  do
  {
    v22 = *v21++;
    --v19;
    *v20++ = v22;
  }
  while ( v19 );
LABEL_22:
  ___ZdaPv(v16);
  v8 = *(a1 + 48);
  v10 = v8 + 1;
LABEL_23:
  *(a1 + 40) = v11;
  *(a1 + 52) = v13;
LABEL_24:
  *(a1 + 48) = v10;
  *(v11 + 8LL * v8) = 0;
  if ( v4 <= a3 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
  else
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    do
    {
      v28 = (*(a1 + 40) + 8 * v9--);
      *v28 = *(v28 - 1);
    }
    while ( v9 > a3 );
  }
  *(*(a1 + 40) + 8LL * a3) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008F1720) ----------------------------------------------------
__int64 __fastcall InputSystem::touchReleased(__int64 a1, __int64 *a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  _QWORD *v7; // x8

  result = xTimer::getNativeTime();
  v5 = *a2;
  a2[5] = result;
  *(a2 + 12) = 3;
  *a2 = result;
  a2[1] = v5;
  if ( *(a1 + 48) >= 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v6 = 0;
    LOBYTE(result) = 0;
    do
    {
      v7 = *(*(a1 + 40) + 8 * v6);
      if ( (result & 1) != 0 )
      {
        (*(*v7 + 24LL))(v7, *(*(a1 + 40) + 8 * v6), *(a2 + 20));
        result = 1;
      }
      else
      {
        result = (*(*v7 + 16LL))(v7, *(*(a1 + 40) + 8 * v6), a2);
      }
      ++v6;
    }
    while ( v6 < *(a1 + 48) );
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000930EF4) ----------------------------------------------------
__int64 __fastcall InputSystem::getTouch(_DWORD *a1, int a2)
{
  bool v2; // vf
  __int64 v3; // x8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( (a1[26] - 1) < 2 && (v2 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v2) )
  {
    v3 = 0;
  }
  else if ( (a1[48] - 1) < 2 && (v2 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v2) )
  {
    v3 = 1;
  }
  else if ( (a1[70] - 1) <= 1 && (v2 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v2) )
  {
    v3 = 2;
  }
  else if ( (a1[92] - 1) <= 1 && (v2 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v2) )
  {
    v3 = 3;
  }
  else if ( (a1[114] - 1) <= 1 && (v2 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v2) )
  {
    v3 = 4;
  }
  else if ( (a1[136] - 1) <= 1 && (v2 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v2) )
  {
    v3 = 5;
  }
  else if ( (a1[158] - 1) <= 1 && (v2 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v2) )
  {
    v3 = 6;
  }
  else if ( (a1[180] - 1) <= 1 && (v2 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v2) )
  {
    v3 = 7;
  }
  else if ( (a1[202] - 1) <= 1 && (v2 = __OFSUB__(a2, 1), --a2, (a2 < 0) ^ v2) )
  {
    v3 = 8;
  }
  else
  {
    v3 = 0;
    if ( (a1[224] - 1) <= 1 && a2 < 1 )
      v3 = 9;
  }
  return &a1[22 * v3 + 14];
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000009D1E94) ----------------------------------------------------
long double __fastcall InputSystem::initializeMembers(__int64 a1)
{
  long double result; // q0

  *&_Q2 = -1;
  *(&_Q2 + 1) = -1;
  *(a1 + 1024) = 0;
  __asm { FMOV            V1.4S, #-1.0 }
  *(a1 + 32) = -1;
  *a1 = _Q2;
  *(a1 + 16) = _Q2;
  *(a1 + 56) = 0u;
  __asm { FMOV            V2.2S, #-1.0 }
  *(a1 + 108) = _Q1;
  *(a1 + 124) = 0xBF800000BF800000LL;
  *(a1 + 132) = 0xFFFFFFFF00000000LL;
  *(a1 + 104) = 0;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 196) = _Q1;
  *(a1 + 212) = 0xBF800000BF800000LL;
  *(a1 + 220) = 0xFFFFFFFF00000000LL;
  *(a1 + 192) = 0;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 284) = _Q1;
  *(a1 + 300) = 0xBF800000BF800000LL;
  *(a1 + 308) = 0xFFFFFFFF00000000LL;
  *(a1 + 280) = 0;
  *(a1 + 264) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 320) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 372) = _Q1;
  *(a1 + 388) = _Q2;
  *(a1 + 396) = 0xFFFFFFFF00000000LL;
  *(a1 + 368) = 0;
  *(a1 + 352) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 460) = _Q1;
  *(a1 + 476) = 0xBF800000BF800000LL;
  *(a1 + 484) = 0;
  *(a1 + 456) = 0;
  *(a1 + 488) = -1;
  *(a1 + 440) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 496) = 0u;
  *(a1 + 512) = 0u;
  *(a1 + 556) = _Q2;
  *(a1 + 548) = _Q2;
  *(a1 + 564) = _Q2;
  *(a1 + 572) = 0xFFFFFFFF00000000LL;
  *(a1 + 544) = 0;
  *(a1 + 528) = 0u;
  *(a1 + 584) = 0u;
  *(a1 + 636) = _Q1;
  *(a1 + 660) = 0xFFFFFFFF00000000LL;
  *(a1 + 652) = 0xBF800000BF800000LL;
  *(a1 + 632) = 0;
  *(a1 + 616) = 0u;
  *(a1 + 600) = 0u;
  *(a1 + 672) = 0u;
  *(a1 + 688) = 0u;
  *(a1 + 724) = _Q1;
  *(a1 + 740) = 0xBF800000BF800000LL;
  *(a1 + 748) = 0;
  *(a1 + 720) = 0;
  *(a1 + 752) = -1;
  *(a1 + 704) = 0u;
  *(a1 + 760) = 0u;
  *(a1 + 812) = _Q1;
  *(a1 + 828) = 0xBF800000BF800000LL;
  *(a1 + 836) = 0;
  *(a1 + 808) = 0;
  *(a1 + 840) = -1;
  *(a1 + 792) = 0u;
  *(a1 + 776) = 0u;
  *(a1 + 848) = 0u;
  *(a1 + 864) = 0u;
  *(a1 + 900) = _Q1;
  *(a1 + 916) = 0xBF800000BF800000LL;
  *(a1 + 924) = 0;
  *(a1 + 896) = 0;
  *(a1 + 928) = -1;
  *(a1 + 880) = 0u;
  *(a1 + 936) = 0u;
  *(a1 + 988) = _Q1;
  *(a1 + 1004) = -1082130432;
  *(a1 + 1016) = -1;
  *(a1 + 1008) = 3212836864LL;
  *(a1 + 968) = 0u;
  *(a1 + 952) = 0u;
  *(a1 + 984) = 5;
  *(a1 + 1028) = 0;
  *&result = 0u;
  return result;
}
