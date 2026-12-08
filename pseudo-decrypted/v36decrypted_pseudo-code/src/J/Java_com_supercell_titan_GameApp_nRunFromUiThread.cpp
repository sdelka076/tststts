//
// Group: Java_com_supercell_titan_GameApp_nRunFromUiThread
// Total functions: 1
//

//----- (000000000045DCD4) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_nRunFromUiThread(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // x0
  _QWORD *v5; // x0
  void (*v6)(void); // x8

  v3 = a3[4];
  if ( !v3 )
    std::__throw_bad_function_call();
  (*(*v3 + 48LL))(v3);
  if ( a3 )
  {
    v5 = a3[4];
    if ( a3 == v5 )
    {
      v6 = *(*v5 + 32LL);
    }
    else
    {
      if ( !v5 )
      {
LABEL_9:
        ___ZdlPv(a3);
        return;
      }
      v6 = *(*v5 + 40LL);
    }
    v6();
    goto LABEL_9;
  }
}
