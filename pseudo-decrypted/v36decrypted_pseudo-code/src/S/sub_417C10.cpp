//
// Group: sub_417C10
// Total functions: 1
//

//----- (0000000000417C10) ----------------------------------------------------
__int64 _sub_417C10()
{
  __int64 v0; // x29
  void (*v1)(void); // x8

  v1 = (&titan_lv1_signature_check_2_tamper_action_func_offsets + *(v0 - 200));
  *(v0 - 208) = v1;
  v1();
  if ( *(v0 - 208) )
    JUMPOUT(0x417C6C);
  return _sub_417EC8();
}
// 417EC0: control flows out of bounds to 417C6C
// 417C10: variable 'v0' is possibly undefined
