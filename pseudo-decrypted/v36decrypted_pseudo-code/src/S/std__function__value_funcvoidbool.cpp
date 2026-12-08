//
// Group: std__function__value_funcvoidbool
// Total functions: 1
//

//----- (0000000000A5DF14) ----------------------------------------------------
_QWORD *__fastcall std::__function::__value_func<void ()(bool)>::swap(_QWORD *result, __int64 a2)
{
  _QWORD *v2; // x20
  _QWORD *v4; // x8
  _QWORD v5[4]; // [xsp+0h] [xbp-30h] BYREF

  if ( a2 != result )
  {
    v2 = result;
    result = result[4];
    if ( result == v2 )
    {
      if ( *(a2 + 32) == a2 )
      {
        (*(*result + 24LL))(result, v5);
        (*(*v2[4] + 32LL))(v2[4]);
        v2[4] = 0;
        (*(**(a2 + 32) + 24LL))(*(a2 + 32), v2);
        (*(**(a2 + 32) + 32LL))(*(a2 + 32));
        *(a2 + 32) = 0;
        v2[4] = v2;
        (*(v5[0] + 24LL))(v5, a2);
        result = (*(v5[0] + 32LL))(v5);
      }
      else
      {
        (*(*result + 24LL))(result, a2);
        result = (*(*v2[4] + 32LL))(v2[4]);
        v2[4] = *(a2 + 32);
      }
      *(a2 + 32) = a2;
    }
    else
    {
      v4 = *(a2 + 32);
      if ( a2 == v4 )
      {
        (*(*v4 + 24LL))(v4, *(a2 + 32), v2);
        result = (*(**(a2 + 32) + 32LL))(*(a2 + 32));
        *(a2 + 32) = v2[4];
        v2[4] = v2;
      }
      else
      {
        v2[4] = v4;
        *(a2 + 32) = result;
      }
    }
  }
  return result;
}
