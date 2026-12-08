//
// Group: toPlayerMapDeletePopup
// Total functions: 1
//

//----- (000000000086EA78) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'PlayerMapDeletePopup::buttonClicked(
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
  _QWORD **v39; // x19
  _QWORD *v41; // x20
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7

  v39 = (a1 - 96);
  if ( *(a1 + 240) != a2 )
    return ((*v39)[49])(a1 - 96);
  v41 = ___Znwm(0x90u);
  DeletePlayerMapMessage::DeletePlayerMapMessage(v41);
  DeletePlayerMapMessage::setMapId(v41, v39[44]);
  return MessageManager::sendMessage(
           MessageManager::sm_pInstance,
           v41,
           v42,
           v43,
           v44,
           v45,
           v46,
           v47,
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
// 86EADC: variable 'v42' is possibly undefined
// 86EADC: variable 'v43' is possibly undefined
// 86EADC: variable 'v44' is possibly undefined
// 86EADC: variable 'v45' is possibly undefined
// 86EADC: variable 'v46' is possibly undefined
// 86EADC: variable 'v47' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
