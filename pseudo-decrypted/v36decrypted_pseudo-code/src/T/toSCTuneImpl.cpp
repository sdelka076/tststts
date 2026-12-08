//
// Group: toSCTuneImpl
// Total functions: 5
//

//----- (00000000002454F8) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'SCTuneImpl::onConnect(__int64 result)
{
  int v1; // w8

  v1 = *(result + 24);
  *(result + 64) = 0;
  if ( !v1 )
    return (*(*(result - 8) + 32LL))(result - 8);
  return result;
}

//----- (0000000000316FC4) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'SCTuneImpl::onDisconnect(__int64 a1)
{
  __int64 result; // x0

  result = xTimer::getNativeTime();
  *(a1 + 64) = result;
  return result;
}

//----- (00000000003FB5C0) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SCTuneImpl::~SCTuneImpl(__int64 a1)
{
  void *v1; // x19

  v1 = (a1 - 8);
  SCTuneImpl::~SCTuneImpl(a1 - 8);
  ___ZdlPv(v1);
}

//----- (000000000049C990) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SCTuneImpl::~SCTuneImpl(__int64 a1)
{
  SCTuneImpl::~SCTuneImpl(a1 - 8);
}

//----- (0000000000743C04) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'SCTuneImpl::onConnectionFailed(__int64 a1)
{
  __int64 result; // x0

  result = xTimer::getNativeTime();
  *(a1 + 64) = result;
  return result;
}
