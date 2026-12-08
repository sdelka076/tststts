//
// Group: SzFree
// Total functions: 3
//

//----- (0000000000675D14) ----------------------------------------------------
void __fastcall SzFree(int a1, void *a2)
{
  if ( a2 )
    ___ZdaPv(a2);
}

//----- (00000000006D9F14) ----------------------------------------------------
void __fastcall SzFree(int a1, void *a2)
{
  if ( a2 )
    ___ZdaPv(a2);
}

//----- (00000000008FC44C) ----------------------------------------------------
void __fastcall _SzFree(int a1, void *p)
{
  __free(p);
}
