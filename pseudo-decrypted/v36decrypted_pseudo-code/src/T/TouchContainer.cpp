//
// Group: TouchContainer
// Total functions: 10
//

//----- (0000000000242194) ----------------------------------------------------
_QWORD *__fastcall TouchContainer::childRemoved(_QWORD *result, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x12
  unsigned __int64 v5; // x10
  __int64 v6; // x11
  __int64 v7; // x9
  __int64 v8; // x12
  unsigned __int64 v9; // x10
  __int64 v10; // x11
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x10
  unsigned __int64 v15; // x9
  __int64 v16; // x11

  v4 = result[2];
  v3 = result[3];
  v5 = (v3 - v4) >> 3;
  if ( v5 >= 1 )
  {
    v6 = 0;
    while ( *(v4 + 8 * v6) != a3 )
    {
      if ( ((v3 - v4) >> 3) == ++v6 )
        goto LABEL_5;
    }
    if ( v6 < v5 )
    {
      v11 = v3 + ((8LL * ~(~v6 + v5)) | 0xFFFFFFF800000000LL);
      LODWORD(v5) = v6;
      result[3] = v11;
    }
    if ( v5 >= 1 && ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
LABEL_5:
  v8 = result[5];
  v7 = result[6];
  v9 = (v7 - v8) >> 3;
  if ( v9 >= 1 )
  {
    v10 = 0;
    while ( *(v8 + 8 * v10) != a3 )
    {
      if ( ((v7 - v8) >> 3) == ++v10 )
        goto LABEL_20;
    }
    if ( v10 < v9 )
    {
      v12 = v7 + ((8LL * ~(~v10 + v9)) | 0xFFFFFFF800000000LL);
      LODWORD(v9) = v10;
      result[6] = v12;
    }
    if ( v9 >= 1 && ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
LABEL_20:
  v14 = result[8];
  v13 = result[9];
  v15 = (v13 - v14) >> 3;
  if ( v15 >= 1 )
  {
    v16 = 0;
    while ( *(v14 + 8 * v16) != a3 )
    {
      if ( ((v13 - v14) >> 3) == ++v16 )
        return result;
    }
    if ( v16 < v15 )
      result[9] = v13 + ((8LL * ~(~v16 + v15)) | 0xFFFFFFF800000000LL);
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000247688) ----------------------------------------------------
__int64 __fastcall TouchContainer::touchCancelled(__int64 result)
{
  __int64 v1; // x8
  unsigned int *v2; // x19
  unsigned __int64 v3; // x9
  int v4; // w20
  __int64 v5; // x8
  unsigned __int64 v6; // x9
  bool v7; // vf
  int v8; // w9
  __int64 v9; // x20
  __int64 v10; // x0

  v1 = *(result + 16);
  v2 = result;
  v3 = (*(result + 24) - v1) >> 3;
  v4 = v3 - 1;
  if ( v3 >= 1 )
  {
    do
    {
      result = (*(**(v1 + 8LL * v4) + 256LL))(*(v1 + 8LL * v4), *v2);
      v1 = *(v2 + 2);
      if ( v4 - 1 >= (((*(v2 + 3) - v1) >> 3) - 1) )
        v4 = ((*(v2 + 3) - v1) >> 3) - 1;
      else
        --v4;
    }
    while ( (v4 & 0x80000000) == 0 );
  }
  v5 = *(v2 + 5);
  v6 = (*(v2 + 6) - v5) >> 3;
  v7 = __OFSUB__(v6, 1);
  v8 = v6 - 1;
  if ( v8 < 0 == v7 )
  {
    do
    {
      v9 = v8;
      result = Sprite::isTouchIn(*(v5 + 8LL * v8), *v2);
      if ( (result & 1) != 0 )
      {
        v10 = *(*(v2 + 5) + 8 * v9);
        result = (*(*v10 + 280LL))(v10, *v2);
      }
      v5 = *(v2 + 5);
      v8 = ((*(v2 + 6) - v5) >> 3) - 1;
      if ( v9 - 1 < v8 )
        v8 = v9 - 1;
    }
    while ( (v8 & 0x80000000) == 0 );
  }
  return result;
}

//----- (00000000002A1540) ----------------------------------------------------
__int64 __fastcall TouchContainer::touchReleased(unsigned int *a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int64 v4; // x9
  int v5; // w22
  __int64 v7; // x0
  char i; // w20
  __int64 v9; // x8
  __int64 v10; // x8
  unsigned __int64 v11; // x9
  bool v12; // vf
  int v13; // w9
  __int64 v14; // x21
  __int64 v15; // x0

  v2 = *(a1 + 2);
  v4 = (*(a1 + 3) - v2) >> 3;
  v5 = v4 - 1;
  if ( v4 < 1 )
  {
    i = 0;
  }
  else
  {
    v7 = *(v2 + 8LL * v5);
LABEL_3:
    for ( i = (*(*v7 + 248LL))(v7, a2); ; i = 1 )
    {
      v9 = *(a1 + 2);
      if ( v5 - 1 >= (((*(a1 + 3) - v9) >> 3) - 1) )
        v5 = ((*(a1 + 3) - v9) >> 3) - 1;
      else
        --v5;
      if ( v5 < 0 )
        break;
      v7 = *(v9 + 8LL * v5);
      if ( (i & 1) == 0 )
        goto LABEL_3;
      (*(*v7 + 256LL))(v7, *a1);
    }
  }
  v10 = *(a1 + 5);
  v11 = (*(a1 + 6) - v10) >> 3;
  v12 = __OFSUB__(v11, 1);
  v13 = v11 - 1;
  if ( v13 < 0 == v12 )
  {
    do
    {
      v14 = v13;
      if ( Sprite::isTouchIn(*(v10 + 8LL * v13), *a1) )
      {
        v15 = *(*(a1 + 5) + 8 * v14);
        (*(*v15 + 280LL))(v15, *a1);
      }
      v10 = *(a1 + 5);
      v13 = ((*(a1 + 6) - v10) >> 3) - 1;
      if ( v14 - 1 < v13 )
        v13 = v14 - 1;
    }
    while ( (v13 & 0x80000000) == 0 );
  }
  return i & 1;
}

//----- (00000000002AC628) ----------------------------------------------------
void __fastcall TouchContainer::refreshTouchInStates(unsigned int *a1, float a2, float a3)
{
  __int64 v3; // x20
  char **ObjectsUnderPoint; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x21
  __int64 v11; // x23
  unsigned __int64 v12; // x9
  unsigned __int64 v13; // x22
  _QWORD *v14; // x8
  unsigned __int64 v15; // x9
  bool v16; // vf
  int v17; // w9
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x9
  unsigned __int64 v22; // x10
  int v23; // w20
  __int64 v24; // x10
  unsigned __int64 v25; // x11
  int v26; // w11
  __int64 v27; // x12
  int v28; // w13
  __int64 v29; // x14

  v3 = (a1 + 10);
  std::vector<Sprite *>::assign<Sprite **>(a1 + 8, *(a1 + 5), *(a1 + 6));
  ObjectsUnderPoint = Stage::getObjectsUnderPoint(*(v3 + 48), a2, a3);
  if ( v3 != ObjectsUnderPoint )
    std::vector<Sprite *>::assign<Sprite **>(v3, *ObjectsUnderPoint, ObjectsUnderPoint[1]);
  v8 = *(a1 + 5);
  v9 = *(a1 + 6);
  if ( v8 != v9 )
  {
    v10 = *(v8 + ((((v9 - v8) << 29) - 0x100000000LL) >> 29));
    v9 = *(a1 + 5);
    *(a1 + 6) = v8;
    if ( v10 )
    {
      v11 = 0;
      do
      {
        v12 = (v9 - v8) >> 3;
        v13 = v11 + 1;
        if ( v11 >= v12 )
        {
          std::vector<Sprite *>::__append(v3, v13 - v12);
        }
        else if ( v13 < v12 )
        {
          *(a1 + 6) = v8 + 8 * v13;
          if ( v11 )
            goto LABEL_13;
          goto LABEL_6;
        }
        if ( v11 )
        {
          do
          {
LABEL_13:
            v14 = (*v3 + 8 * v11--);
            *v14 = *(v14 - 1);
          }
          while ( v11 > 0 );
        }
LABEL_6:
        v11 = v13;
        **(a1 + 5) = v10;
        v10 = *(v10 + 48);
        v8 = *(a1 + 5);
        v9 = *(a1 + 6);
      }
      while ( v10 );
    }
  }
  v15 = (v9 - v8) >> 3;
  v16 = __OFSUB__(v15, 1);
  v17 = v15 - 1;
  if ( v17 < 0 == v16 )
  {
    do
    {
      v18 = v17;
      if ( !Sprite::isTouchIn(*(v8 + 8LL * v17), *a1) )
      {
        v19 = *(*(a1 + 5) + 8 * v18);
        (*(*v19 + 272LL))(v19, *a1);
      }
      v8 = *(a1 + 5);
      v17 = ((*(a1 + 6) - v8) >> 3) - 1;
      if ( v18 - 1 < v17 )
        v17 = v18 - 1;
    }
    while ( (v17 & 0x80000000) == 0 );
  }
  v20 = *(a1 + 8);
  v21 = *(a1 + 9);
  v22 = (v21 - v20) >> 3;
  v23 = v22 - 1;
  if ( v22 >= 1 )
  {
    do
    {
      v24 = *(a1 + 5);
      v25 = (*(a1 + 6) - v24) >> 3;
      v16 = __OFSUB__(v25, 1);
      v26 = v25 - 1;
      if ( v26 < 0 != v16 )
        goto LABEL_25;
      v27 = *(v20 + 8LL * v23);
      v28 = v26;
      do
      {
        v29 = *(v24 + 8LL * v28--);
        if ( v28 >= v26 )
          v28 = v26;
      }
      while ( (v28 & 0x80000000) == 0 && v29 != v27 );
      if ( v29 != v27 )
      {
LABEL_25:
        (*(**(v20 + 8LL * v23) + 280LL))(*(v20 + 8LL * v23), *a1);
        v20 = *(a1 + 8);
        v21 = *(a1 + 9);
      }
      if ( v23 - 1 >= (((v21 - v20) >> 3) - 1) )
        v23 = ((v21 - v20) >> 3) - 1;
      else
        --v23;
    }
    while ( (v23 & 0x80000000) == 0 );
  }
}

//----- (00000000003A6994) ----------------------------------------------------
// Alternative name is '_ZN14TouchContainerC1EP5Stage'
long double __fastcall TouchContainer::TouchContainer(__int64 a1, __int64 a2)
{
  long double result; // q0

  *(a1 + 8) = 0;
  *a1 = 0;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0;
  *(a1 + 88) = a2;
  *&result = 0u;
  return result;
}

//----- (000000000059258C) ----------------------------------------------------
__int64 __fastcall TouchContainer::touchMoved(__int64 a1, __int64 a2)
{
  float v2; // w8
  float v5; // s1
  __int64 v6; // x8
  unsigned __int64 v7; // x9
  int v8; // w21

  v2 = *(a2 + 52);
  *(a1 + 4) = v2;
  v5 = *(a2 + 56);
  *(a1 + 8) = v5;
  TouchContainer::refreshTouchInStates(a1, v2, v5);
  v6 = *(a1 + 16);
  v7 = (*(a1 + 24) - v6) >> 3;
  v8 = v7 - 1;
  if ( v7 < 1 )
    return 0;
  while ( ((*(**(v6 + 8LL * v8) + 240LL))(*(v6 + 8LL * v8), a2) & 1) == 0 )
  {
    v6 = *(a1 + 16);
    if ( v8 - 1 >= (((*(a1 + 24) - v6) >> 3) - 1) )
      v8 = ((*(a1 + 24) - v6) >> 3) - 1;
    else
      --v8;
    if ( v8 < 0 )
      return 0;
  }
  return 1;
}

//----- (000000000061B544) ----------------------------------------------------
void __fastcall TouchContainer::validateStack(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  _QWORD *v6; // x9
  __int64 i; // x22
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x21
  _QWORD *v10; // x8

  v2 = *a2;
  v3 = a2[1];
  if ( *a2 != v3 )
  {
    v4 = *(v2 + ((((v3 - v2) << 29) - 0x100000000LL) >> 29));
    v6 = *a2;
    a2[1] = v2;
    if ( v4 )
    {
      for ( i = 0; ; i = v9 )
      {
        v8 = v6 - v2;
        v9 = i + 1;
        if ( i >= v8 )
        {
          std::vector<Sprite *>::__append(a2, v9 - v8);
        }
        else if ( v9 < v8 )
        {
          a2[1] = &v2[v9];
          if ( !i )
            goto LABEL_11;
          goto LABEL_10;
        }
        if ( !i )
          goto LABEL_11;
        do
        {
LABEL_10:
          v10 = (*a2 + 8 * i--);
          *v10 = *(v10 - 1);
        }
        while ( i > 0 );
LABEL_11:
        **a2 = v4;
        v4 = *(v4 + 48);
        if ( !v4 )
          return;
        v2 = *a2;
        v6 = a2[1];
      }
    }
  }
}

//----- (0000000000654030) ----------------------------------------------------
__int64 __fastcall TouchContainer::touchPressed(__int64 a1, float *a2)
{
  float v2; // w8
  float v5; // w9
  __int64 v6; // x0
  char **ObjectsUnderPoint; // x0
  _QWORD *v8; // x21
  char *v9; // x1
  char *v10; // x2
  __int64 v11; // x22
  char *v12; // x2
  __int64 i; // x24
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x23
  _QWORD *v16; // x8
  __int64 v17; // x8
  __int64 v18; // x8
  char v19; // w23
  unsigned __int64 v20; // x9
  bool v21; // vf
  int v22; // w9
  __int64 v23; // x0
  __int64 v24; // x24
  char *v25; // x1
  char *v26; // x2
  unsigned __int64 v27; // x8
  int v28; // w21

  v2 = a2[13];
  *(a1 + 4) = v2;
  v5 = a2[14];
  *(a1 + 8) = v5;
  v6 = *(a1 + 88);
  *a1 = a2[20];
  ObjectsUnderPoint = Stage::getObjectsUnderPoint(v6, v2, v5);
  v8 = (a1 + 16);
  if ( (a1 + 16) != ObjectsUnderPoint )
    std::vector<Sprite *>::assign<Sprite **>((a1 + 16), *ObjectsUnderPoint, ObjectsUnderPoint[1]);
  v9 = *(a1 + 16);
  v10 = *(a1 + 24);
  if ( v9 == v10 )
  {
    v12 = *(a1 + 16);
    goto LABEL_17;
  }
  v11 = *&v9[(((v10 - v9) << 29) - 0x100000000LL) >> 29];
  v12 = *(a1 + 16);
  *(a1 + 24) = v9;
  if ( !v11 )
    goto LABEL_17;
  for ( i = 0; ; i = v15 )
  {
    v14 = (v12 - v9) >> 3;
    v15 = i + 1;
    if ( i >= v14 )
    {
      std::vector<Sprite *>::__append(a1 + 16, v15 - v14);
    }
    else if ( v15 < v14 )
    {
      *(a1 + 24) = &v9[8 * v15];
      if ( !i )
        goto LABEL_13;
      goto LABEL_12;
    }
    if ( !i )
      goto LABEL_13;
    do
    {
LABEL_12:
      v16 = (*v8 + 8 * i--);
      *v16 = *(v16 - 1);
    }
    while ( i > 0 );
LABEL_13:
    **v8 = v11;
    v11 = *(v11 + 48);
    if ( !v11 )
      break;
    v9 = *(a1 + 16);
    v12 = *(a1 + 24);
  }
  v9 = *(a1 + 16);
  v12 = *(a1 + 24);
LABEL_17:
  std::vector<Sprite *>::assign<Sprite **>((a1 + 40), v9, v12);
  v17 = *(a1 + 64);
  if ( *(a1 + 72) != v17 )
    *(a1 + 72) = v17;
  v18 = *(a1 + 16);
  v19 = 0;
  v20 = (*(a1 + 24) - v18) >> 3;
  v21 = __OFSUB__(v20, 1);
  v22 = v20 - 1;
  if ( v22 < 0 == v21 )
  {
    do
    {
      v23 = *(v18 + 8LL * v22);
      v24 = v22;
      if ( (v19 & 1) != 0 )
      {
        if ( ((*(*v23 + 152LL))(v23) & 1) != 0 )
        {
          (*(**(*v8 + 8 * v24) + 232LL))(*(*v8 + 8 * v24), a2);
          v19 = 1;
          break;
        }
        v19 = 1;
      }
      else
      {
        v19 = (*(*v23 + 232LL))(v23, a2);
      }
      v18 = *(a1 + 16);
      v22 = ((*(a1 + 24) - v18) >> 3) - 1;
      if ( v24 - 1 < v22 )
        v22 = v24 - 1;
    }
    while ( (v22 & 0x80000000) == 0 );
  }
  v25 = *(a1 + 40);
  v26 = *(a1 + 48);
  v27 = (v26 - v25) >> 3;
  v28 = v27 - 1;
  if ( v27 >= 1 )
  {
    do
    {
      (*(**&v25[8 * v28] + 272LL))(*&v25[8 * v28], *(a2 + 20));
      v25 = *(a1 + 40);
      v26 = *(a1 + 48);
      if ( v28 - 1 >= (((v26 - v25) >> 3) - 1) )
        v28 = ((v26 - v25) >> 3) - 1;
      else
        --v28;
    }
    while ( (v28 & 0x80000000) == 0 );
  }
  std::vector<Sprite *>::assign<Sprite **>((a1 + 64), v25, v26);
  return v19 & 1;
}

//----- (00000000009330BC) ----------------------------------------------------
// Alternative name is '_ZN14TouchContainerD1Ev'
void __fastcall TouchContainer::~TouchContainer(__int64 a1)
{
  __int64 v2; // x9
  void *v3; // x0
  void *v4; // x8
  void *v5; // x0

  *(a1 + 8) = 0;
  v2 = *(a1 + 16);
  v3 = *(a1 + 40);
  v4 = *(a1 + 64);
  *a1 = 0;
  *(a1 + 24) = v2;
  *(a1 + 48) = v3;
  *(a1 + 72) = v4;
  *(a1 + 88) = 0;
  if ( v4 )
  {
    *(a1 + 72) = v4;
    ___ZdlPv(v4);
    v3 = *(a1 + 40);
  }
  if ( v3 )
  {
    *(a1 + 48) = v3;
    ___ZdlPv(v3);
  }
  v5 = *(a1 + 16);
  if ( v5 )
  {
    *(a1 + 24) = v5;
    ___ZdlPv(v5);
  }
}

//----- (0000000000956AC8) ----------------------------------------------------
__int64 __fastcall TouchContainer::displayObjectCapturedTouch(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x19
  unsigned __int64 v5; // x9
  int v6; // w21
  __int64 v7; // x22
  __int64 v8; // x9
  __int64 v9; // x9
  __int64 v10; // x8
  unsigned __int64 v11; // x9
  int v12; // w21
  __int64 v13; // x22
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x8
  unsigned __int64 v17; // x9
  int v18; // w21
  __int64 v19; // x22
  __int64 v20; // x9
  __int64 v21; // x9

  v2 = *(result + 16);
  v3 = result;
  v5 = *(result + 24) - v2;
  v6 = (v5 >> 3) - 1;
  if ( (v5 >> 3) >= 1 )
  {
    v7 = 0;
    v8 = (v5 >> 3);
    while ( *(v2 + 8 * v7) != a2 )
    {
      if ( v8 == ++v7 )
        goto LABEL_10;
    }
    for ( ; v6 > v7; v3[3] = v9 )
    {
      result = (*(**(v2 + 8LL * v6) + 256LL))(*(v2 + 8LL * v6), *v3);
      v2 = v3[2];
      v9 = v3[3] - 8LL;
      if ( v6 >= (((v9 - v2) >> 3) - 1) )
        v6 = ((v9 - v2) >> 3) - 1;
    }
  }
LABEL_10:
  v10 = v3[5];
  v11 = v3[6] - v10;
  v12 = (v11 >> 3) - 1;
  if ( (v11 >> 3) >= 1 )
  {
    v13 = 0;
    v14 = (v11 >> 3);
    while ( *(v10 + 8 * v13) != a2 )
    {
      if ( v14 == ++v13 )
        goto LABEL_19;
    }
    for ( ; v12 > v13; v3[6] = v15 )
    {
      result = (*(**(v10 + 8LL * v12) + 256LL))(*(v10 + 8LL * v12), *v3);
      v10 = v3[5];
      v15 = v3[6] - 8LL;
      if ( v12 >= (((v15 - v10) >> 3) - 1) )
        v12 = ((v15 - v10) >> 3) - 1;
    }
  }
LABEL_19:
  v16 = v3[8];
  v17 = v3[9] - v16;
  v18 = (v17 >> 3) - 1;
  if ( (v17 >> 3) >= 1 )
  {
    v19 = 0;
    v20 = (v17 >> 3);
    while ( *(v16 + 8 * v19) != a2 )
    {
      if ( v20 == ++v19 )
        return result;
    }
    for ( ; v18 > v19; v3[9] = v21 )
    {
      result = (*(**(v16 + 8LL * v18) + 256LL))(*(v16 + 8LL * v18), *v3);
      v16 = v3[8];
      v21 = v3[9] - 8LL;
      if ( v18 >= (((v21 - v16) >> 3) - 1) )
        v18 = ((v21 - v16) >> 3) - 1;
    }
  }
  return result;
}
