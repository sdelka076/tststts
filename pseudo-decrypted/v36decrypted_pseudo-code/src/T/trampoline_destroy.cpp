//
// Group: trampoline_destroy
// Total functions: 1
//

//----- (000000000070A68C) ----------------------------------------------------
void __fastcall trampoline_destroy(_DWORD *p)
{
  int v1; // w8
  void (__fastcall *v2)(_QWORD); // x8

  v1 = p[4] - 1;
  p[4] = v1;
  if ( !v1 )
  {
    v2 = *(p + 1);
    if ( v2 )
      v2(*p);
    __free(p);
  }
}
