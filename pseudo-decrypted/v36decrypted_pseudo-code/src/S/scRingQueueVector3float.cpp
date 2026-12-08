//
// Group: scRingQueueVector3float
// Total functions: 2
//

//----- (00000000009DB824) ----------------------------------------------------
void __fastcall scRingQueue<Vector3<float>>::~scRingQueue(_QWORD *a1)
{
  _QWORD *v2; // x0

  v2 = a1[1];
  *a1 = &off_D7A270;
  if ( v2 != a1 + 2 && v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D7A270: using guessed type __int64 (__fastcall *off_D7A270)();

//----- (0000000000A1E620) ----------------------------------------------------
void __fastcall scRingQueue<Vector3<float>>::~scRingQueue(_QWORD *a1)
{
  _QWORD *v2; // x0

  v2 = a1[1];
  *a1 = &off_D7A270;
  if ( v2 != a1 + 2 )
  {
    if ( v2 )
      ___ZdaPv(v2);
  }
}
// D7A270: using guessed type __int64 (__fastcall *off_D7A270)();
