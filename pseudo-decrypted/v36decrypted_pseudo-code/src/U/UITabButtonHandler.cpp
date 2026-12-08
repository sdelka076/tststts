//
// Group: UITabButtonHandler
// Total functions: 2
//

//----- (00000000002DAB48) ----------------------------------------------------
__int64 __fastcall UITabButtonHandler::handle(__int64 result, _QWORD *a2, int a3)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x0
  __int64 v8; // x8
  _DWORD *v9; // x20
  _QWORD *v10; // x0
  int v11; // w9

  if ( a3 == 2 )
    return MovieClip::gotoAndStopFrameIndex(a2[2], *(*(*(*(result + 8) + 16LL) + 8LL) + 12LL) != *(*(result + 8) + 8LL));
  if ( a3 == 5 )
  {
    v4 = *(result + 8);
    v5 = a2[2];
    v6 = a2[3];
    v7 = ___Znwm(0x30u);
    v8 = a2[1];
    *(v7 + 40) = 0;
    *(v7 + 24) = v6;
    *(v7 + 32) = 0;
    *(v7 + 8) = v8;
    *(v7 + 16) = v5;
    *v7 = off_D332F0;
    v9 = v7;
    v10 = *(v4 + 16);
    v11 = *(v4 + 8);
    v9[9] = *(v10[1] + 8LL);
    v9[10] = v11;
    (*(*v10 + 16LL))(v10, v9, 6);
    (*(*v9 + 8LL))(v9);
    return (*(**(v4 + 16) + 16LL))(*(v4 + 16), a2, 2);
  }
  return result;
}
// D332F0: using guessed type void (__fastcall *off_D332F0[2])(UICtx *__hidden this);

//----- (0000000000962E80) ----------------------------------------------------
// Alternative name is '_ZN18UITabButtonHandlerD1Ev'
_QWORD *__fastcall UITabButtonHandler::~UITabButtonHandler(_QWORD *result)
{
  *result = off_D2E060;
  result[1] = 0;
  return result;
}
// D2E060: using guessed type void (__fastcall *off_D2E060[2])(UITabButtonHandler *__hidden this);
