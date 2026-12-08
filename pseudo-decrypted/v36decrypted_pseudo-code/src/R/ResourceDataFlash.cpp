//
// Group: ResourceDataFlash
// Total functions: 1
//

//----- (0000000000428558) ----------------------------------------------------
// Alternative name is '_ZN17ResourceDataFlashD1Ev'
void __fastcall ResourceDataFlash::~ResourceDataFlash(_QWORD *a1)
{
  __int64 *v1; // x20

  v1 = a1[1];
  *a1 = &off_D7F0E8;
  if ( v1 )
  {
    SupercellSWF::~SupercellSWF(v1);
    ___ZdlPv(v1);
  }
  a1[1] = 0;
}
// D7F0E8: using guessed type __int64 (__fastcall *off_D7F0E8)();
