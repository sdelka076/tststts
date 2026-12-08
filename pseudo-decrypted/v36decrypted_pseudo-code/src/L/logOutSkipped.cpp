//
// Group: logOutSkipped
// Total functions: 1
//

//----- (00000000006FB3D0) ----------------------------------------------------
_QWORD *__fastcall logOutSkipped(_QWORD *result)
{
  if ( g_pTencentListener )
    return (*(*g_pTencentListener + 48LL))(g_pTencentListener, g_pTencentListener, result);
  return result;
}
// 11F2D50: using guessed type __int64 g_pTencentListener;
