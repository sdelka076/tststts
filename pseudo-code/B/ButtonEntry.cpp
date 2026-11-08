//
// Group: ButtonEntry
// Total functions: 4
//

//----- (000000000027A6C0) ----------------------------------------------------
void __fastcall ButtonEntry::~ButtonEntry(char *a1)
{
  void (__fastcall ***v2)(_QWORD); // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  char *v6; // x0
  void (*v7)(void); // x8

  v2 = *(a1 + 3);
  *a1 = off_D23398;
  if ( v2 )
  {
    (**v2)(v2);
    v3 = *(a1 + 3);
    if ( v3 )
      (*(*v3 + 16LL))(v3);
    *(a1 + 3) = 0;
  }
  v4 = *(a1 + 4);
  if ( v4 )
  {
    (*(*v4 + 56LL))(v4);
    v5 = *(a1 + 4);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    *(a1 + 4) = 0;
  }
  v6 = *(a1 + 10);
  *(a1 + 38) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  if ( a1 + 48 == v6 )
  {
    v7 = *(*v6 + 32LL);
    goto LABEL_13;
  }
  if ( v6 )
  {
    v7 = *(*v6 + 40LL);
LABEL_13:
    v7();
  }
  ___ZdlPv(a1);
}
// D23398: using guessed type void (__fastcall *off_D23398[2])(ButtonEntry *__hidden this);

//----- (00000000002C52CC) ----------------------------------------------------
__int64 __fastcall ButtonEntry::~ButtonEntry(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD); // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 result; // x0
  __int64 (*v7)(void); // x1

  v2 = *(a1 + 24);
  *a1 = off_D23398;
  if ( v2 )
  {
    (**v2)(v2);
    v3 = *(a1 + 24);
    if ( v3 )
      (*(*v3 + 16LL))(v3);
    *(a1 + 24) = 0;
  }
  v4 = *(a1 + 32);
  if ( v4 )
  {
    (*(*v4 + 56LL))(v4);
    v5 = *(a1 + 32);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    *(a1 + 32) = 0;
  }
  result = *(a1 + 80);
  *(a1 + 38) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  if ( a1 + 48 == result )
  {
    v7 = *(*result + 32LL);
  }
  else
  {
    if ( !result )
      return result;
    v7 = *(*result + 40LL);
  }
  return v7();
}
// D23398: using guessed type void (__fastcall *off_D23398[2])(ButtonEntry *__hidden this);

//----- (00000000002D1F9C) ----------------------------------------------------
// Alternative name is '_ZN11ButtonEntryC1EP12GenericPopupP10GameButton'
_QWORD *__fastcall ButtonEntry::ButtonEntry(_QWORD *result, __int64 a2, __int64 a3)
{
  result[10] = 0;
  result[3] = 0;
  result[4] = 0;
  result[1] = a2;
  result[2] = a3;
  *(result + 38) = 0;
  *result = off_D23398;
  return result;
}
// D23398: using guessed type void (__fastcall *off_D23398[2])(ButtonEntry *__hidden this);

//----- (0000000000720824) ----------------------------------------------------
__int64 __fastcall ButtonEntry::onTap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 result; // x0
  __int64 (*v41)(void); // x1
  __int64 v42; // x1
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 v49; // x20
  __int64 Instance; // x0
  __int64 v51; // x0
  __int64 v52; // x0

  result = (*(**(a1 + 8) + 400LL))(*(a1 + 8));
  if ( (result & 1) == 0 )
  {
    if ( *(a1 + 44) )
    {
      v41 = *(**(a1 + 8) + 392LL);
      return v41();
    }
    if ( *(a1 + 32) )
    {
      (*(**(a1 + 8) + 392LL))(*(a1 + 8));
      v42 = *(a1 + 32);
      *(a1 + 32) = 0;
      return MessageManager::sendMessage(
               MessageManager::sm_pInstance,
               v42,
               v43,
               v44,
               v45,
               v46,
               v47,
               v48,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14,
               a15,
               a16,
               a17,
               a18,
               a19,
               a20,
               a21,
               a22,
               a23,
               a24,
               a25,
               a26,
               a27,
               a28,
               a29,
               a30,
               a31,
               a32,
               a33,
               a34,
               a35,
               a36,
               a37,
               a38,
               a39);
    }
    else if ( *(a1 + 24) )
    {
      (*(**(a1 + 8) + 392LL))(*(a1 + 8));
      v49 = *(a1 + 24);
      *(a1 + 24) = 0;
      Instance = HomeMode::getInstance();
      return HomeMode::addCommand(Instance, v49);
    }
    else
    {
      v51 = *(a1 + 8);
      if ( *(a1 + 45) )
      {
        (*(*v51 + 392LL))(v51);
        v52 = *(a1 + 80);
        if ( !v52 )
          std::__throw_bad_function_call();
        v41 = *(*v52 + 48LL);
        return v41();
      }
      return (*(*v51 + 600LL))(v51, *(a1 + 16), *(a1 + 40));
    }
  }
  return result;
}
// 7208A4: variable 'v43' is possibly undefined
// 7208A4: variable 'v44' is possibly undefined
// 7208A4: variable 'v45' is possibly undefined
// 7208A4: variable 'v46' is possibly undefined
// 7208A4: variable 'v47' is possibly undefined
// 7208A4: variable 'v48' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
