//
// Group: SelectableButtonList
// Total functions: 11
//

//----- (000000000019CDE4) ----------------------------------------------------
__int64 __fastcall SelectableButtonList::getButtonIndex(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  __int64 result; // x0
  __int64 v5; // x9

  v2 = *(a1 + 8);
  v3 = *(a1 + 16) - v2;
  if ( (v3 >> 3) < 1 )
    return 0xFFFFFFFFLL;
  result = 0;
  v5 = (v3 >> 3);
  while ( *(v2 + 8 * result) != a2 )
  {
    if ( v5 == ++result )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (00000000002DE104) ----------------------------------------------------
void __fastcall SelectableButtonList::~SelectableButtonList(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[1];
  *a1 = off_D497F8;
  *(a1 + 8) = -1;
  if ( v2 )
  {
    a1[2] = v2;
    ___ZdlPv(v2);
  }
  ___ZdlPv(a1);
}
// D497F8: using guessed type void (__fastcall *off_D497F8[2])(SelectableButtonList *__hidden this);

//----- (000000000056AC1C) ----------------------------------------------------
__int64 __fastcall SelectableButtonList::getSelectedIndex(__int64 a1)
{
  if ( *(a1 + 8) == *(a1 + 16) )
    return 0xFFFFFFFFLL;
  else
    return *(a1 + 32);
}

//----- (00000000005D4650) ----------------------------------------------------
void __fastcall SelectableButtonList::addButton(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(__int64, __int64); // x8
  char *v5; // x8
  char *v6; // x9
  _BYTE *v7; // x21
  signed __int64 v8; // x22
  __int64 v9; // x24
  __int64 v10; // x8
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x25
  char *v13; // x23
  char *v14; // x26
  _QWORD *v15; // x26

  v4 = *(*a2 + 368LL);
  if ( *(a1 + 8) == *(a1 + 16) )
  {
    v4(a2, 1);
    *(a1 + 32) = 0;
  }
  else
  {
    v4(a2, 0);
  }
  v6 = *(a1 + 16);
  v5 = *(a1 + 24);
  if ( v6 != v5 )
  {
    *v6 = a2;
    *(a1 + 16) = v6 + 8;
    return;
  }
  v7 = *(a1 + 8);
  v8 = v6 - v7;
  v9 = (v6 - v7) >> 3;
  if ( (v9 + 1) >> 61 )
LABEL_14:
    __abort();
  v10 = v5 - v7;
  if ( (v10 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v12 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v11 = v10 >> 2;
    if ( v11 >= v9 + 1 )
      v12 = v11;
    else
      v12 = v9 + 1;
    if ( !v12 )
    {
      v13 = 0;
      goto LABEL_17;
    }
    if ( v12 >> 61 )
      goto LABEL_14;
  }
  v13 = ___Znwm(8 * v12);
LABEL_17:
  v14 = &v13[8 * v9];
  *v14 = a2;
  v15 = v14 + 8;
  if ( v8 >= 1 )
    __memcpy(v13, v7, v8);
  *(a1 + 8) = v13;
  *(a1 + 16) = v15;
  *(a1 + 24) = &v13[8 * v12];
  if ( v7 )
    ___ZdlPv(v7);
}

//----- (00000000006BA768) ----------------------------------------------------
// Alternative name is '_ZN20SelectableButtonListC1Ev'
__int64 __fastcall SelectableButtonList::SelectableButtonList(__int64 result)
{
  *(result + 16) = 0;
  *(result + 24) = 0;
  *result = off_D497F8;
  *(result + 8) = 0;
  *(result + 32) = -1;
  return result;
}
// D497F8: using guessed type void (__fastcall *off_D497F8[2])(SelectableButtonList *__hidden this);

//----- (00000000006DB194) ----------------------------------------------------
__int64 __fastcall SelectableButtonList::selectButtonIndex(__int64 result, unsigned int a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x9
  char v6; // w21
  __int64 v7; // x22
  __int64 v8; // x23
  bool v9; // cc
  __int64 v10; // x0

  v2 = *(result + 8);
  v3 = result;
  v4 = *(result + 16) - v2;
  if ( (v4 >> 3) < 1 )
  {
LABEL_12:
    *(v3 + 32) = -1;
    return result;
  }
  v6 = 0;
  v7 = a2;
  v8 = (v4 >> 3) - 1LL;
  while ( 1 )
  {
    result = (*(**(v2 + 8 * v8) + 376LL))(*(v2 + 8 * v8));
    if ( (((v7 == v8) ^ result) & 1) != 0 )
      break;
    if ( v7 == v8 )
      goto LABEL_9;
LABEL_5:
    v9 = v8-- < 1;
    if ( v9 )
      goto LABEL_11;
LABEL_10:
    v2 = *(v3 + 8);
  }
  v10 = *(*(v3 + 8) + 8 * v8);
  result = (*(*v10 + 368LL))(v10, v7 == v8);
  if ( v7 != v8 )
    goto LABEL_5;
LABEL_9:
  v6 = 1;
  *(v3 + 32) = a2;
  v9 = v8-- < 1;
  if ( !v9 )
    goto LABEL_10;
LABEL_11:
  if ( (v6 & 1) == 0 )
    goto LABEL_12;
  return result;
}

//----- (000000000071B55C) ----------------------------------------------------
// Alternative name is '_ZN20SelectableButtonListD1Ev'
void __fastcall SelectableButtonList::~SelectableButtonList(__int64 a1)
{
  void *v1; // x8

  v1 = *(a1 + 8);
  *a1 = off_D497F8;
  *(a1 + 32) = -1;
  if ( v1 )
  {
    *(a1 + 16) = v1;
    ___ZdlPv(v1);
  }
}
// D497F8: using guessed type void (__fastcall *off_D497F8[2])(SelectableButtonList *__hidden this);

//----- (00000000007B6F38) ----------------------------------------------------
__int64 __fastcall SelectableButtonList::getButton(__int64 a1, int a2)
{
  __int64 v2; // x8

  if ( a2 < 0 )
    return 0;
  v2 = *(a1 + 8);
  if ( ((*(a1 + 16) - v2) >> 3) <= a2 )
    return 0;
  else
    return *(v2 + 8LL * a2);
}

//----- (000000000088EE90) ----------------------------------------------------
__int64 __fastcall SelectableButtonList::getButtonCount(__int64 a1)
{
  return (*(a1 + 16) - *(a1 + 8)) >> 3;
}

//----- (00000000008A69D0) ----------------------------------------------------
__int64 __fastcall SelectableButtonList::removeButton(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x9
  int v8; // w8
  int v9; // w8
  __int64 v10; // x9
  __int64 v11; // x20
  signed __int64 v12; // x2
  __int64 v13; // x21

  v2 = *(result + 8);
  v3 = *(result + 16) - v2;
  if ( (v3 >> 3) >= 1 )
  {
    v4 = result;
    v5 = 0;
    v6 = 0;
    v7 = (v3 >> 3);
    while ( *(v2 + 8 * v6) != a2 )
    {
      ++v6;
      v5 += 0x100000000LL;
      if ( v7 == v6 )
        return result;
    }
    if ( v6 != -1 )
    {
      result = (*(*a2 + 376LL))(a2);
      if ( (result & 1) != 0 )
      {
        v8 = -1;
      }
      else
      {
        v9 = *(v4 + 32);
        if ( v9 <= v6 )
        {
LABEL_12:
          v10 = *(v4 + 16);
          v11 = *(v4 + 8) + (v5 >> 29);
          v12 = v10 - (v11 + 8);
          v13 = v12 >> 3;
          if ( v10 != v11 + 8 )
            result = __memmove(v11, (v11 + 8), v12);
          *(v4 + 16) = v11 + 8 * v13;
          return result;
        }
        v8 = v9 - 1;
      }
      *(v4 + 32) = v8;
      goto LABEL_12;
    }
  }
  return result;
}

//----- (0000000000961BF4) ----------------------------------------------------
__int64 __fastcall SelectableButtonList::buttonSelected(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x9
  char v6; // w22
  __int64 v7; // x23
  __int64 v8; // x21
  bool v9; // cc
  __int64 v10; // x0

  v2 = *(result + 8);
  v3 = result;
  v4 = *(result + 16) - v2;
  if ( (v4 >> 3) < 1 )
  {
LABEL_12:
    *(v3 + 32) = -1;
    return result;
  }
  v6 = 0;
  v7 = (v4 >> 3) - 1LL;
  while ( 1 )
  {
    v8 = *(v2 + 8 * v7);
    result = (*(*v8 + 376LL))(v8);
    if ( (((v8 == a2) ^ result) & 1) != 0 )
      break;
    if ( v8 == a2 )
      goto LABEL_9;
LABEL_5:
    v9 = v7-- < 1;
    if ( v9 )
      goto LABEL_11;
LABEL_10:
    v2 = *(v3 + 8);
  }
  v10 = *(*(v3 + 8) + 8 * v7);
  result = (*(*v10 + 368LL))(v10, v8 == a2);
  if ( v8 != a2 )
    goto LABEL_5;
LABEL_9:
  v6 = 1;
  *(v3 + 32) = v7;
  v9 = v7-- < 1;
  if ( !v9 )
    goto LABEL_10;
LABEL_11:
  if ( (v6 & 1) == 0 )
    goto LABEL_12;
  return result;
}
