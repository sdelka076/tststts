//
// Group: toDeviceLinkWindow
// Total functions: 1
//

//----- (000000000055B504) ----------------------------------------------------
_QWORD *__fastcall `non-virtual thunk to'DeviceLinkWindow::buttonClicked(_QWORD *result, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 (__fastcall *v5)(_QWORD *); // x1

  v2 = result - 12;
  if ( result[11] == a2 )
  {
    v3 = result[34];
    if ( result[33] != v3 )
    {
      v4 = *(v3 - 8);
      if ( v4 )
        (*(*v4 + 392LL))(v4);
    }
    v5 = *(*v2 + 392LL);
    return v5(v2);
  }
  if ( result[32] == a2 )
  {
    v5 = *(*v2 + 456LL);
    return v5(v2);
  }
  return result;
}
