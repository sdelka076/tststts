//
// Group: toWaitingPopupRanked
// Total functions: 1
//

//----- (000000000059C08C) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'WaitingPopupRanked::buttonClicked(
        __int64 result,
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
  _QWORD *v39; // x19
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7

  if ( *(result + 240) == a2 && *(result + 316) <= 1 )
  {
    *(result + 316) = 2;
    *(a2 + 64) = 0;
    MovieClipHelper::setDisabledGrayedOut(a2, 1u, 1u);
    v39 = ___Znwm(0x88u);
    CancelMatchmakingMessage::CancelMatchmakingMessage(v39);
    return MessageManager::sendMessage(
             MessageManager::sm_pInstance,
             v39,
             v40,
             v41,
             v42,
             v43,
             v44,
             v45,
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
  return result;
}
// 59C0F4: variable 'v40' is possibly undefined
// 59C0F4: variable 'v41' is possibly undefined
// 59C0F4: variable 'v42' is possibly undefined
// 59C0F4: variable 'v43' is possibly undefined
// 59C0F4: variable 'v44' is possibly undefined
// 59C0F4: variable 'v45' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
