//
// Group: hb_buffer_set_message_func
// Total functions: 1
//

//----- (000000000023F954) ----------------------------------------------------
__int64 __fastcall _hb_buffer_set_message_func(__int64 result, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(_QWORD); // x8
  _QWORD *v7; // x19
  __int64 v9; // x8
  __int64 v10; // x9

  v4 = *(result + 264);
  v7 = result;
  if ( v4 )
    result = v4(*(result + 256));
  if ( a2 )
    v9 = a3;
  else
    v9 = 0;
  if ( a2 )
    v10 = a4;
  else
    v10 = 0;
  v7[31] = a2;
  v7[32] = v9;
  v7[33] = v10;
  return result;
}
