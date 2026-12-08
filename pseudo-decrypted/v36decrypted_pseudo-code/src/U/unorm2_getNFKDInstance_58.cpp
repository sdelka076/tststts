//
// Group: unorm2_getNFKDInstance_58
// Total functions: 1
//

//----- (000000000063C988) ----------------------------------------------------
__int64 __fastcall _unorm2_getNFKDInstance_58(int *a1)
{
  __int64 NFKCInstance; // x0

  NFKCInstance = icu_58::Norm2AllModes::getNFKCInstance(a1);
  if ( NFKCInstance )
    return NFKCInstance + 32;
  else
    return 0;
}
