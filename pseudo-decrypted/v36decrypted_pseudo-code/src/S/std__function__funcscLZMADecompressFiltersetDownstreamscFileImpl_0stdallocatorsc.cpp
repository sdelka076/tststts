//
// Group: std__function__funcscLZMADecompressFiltersetDownstreamscFileImpl_0stdallocatorsc
// Total functions: 5
//

//----- (00000000001B8B38) ----------------------------------------------------
_UNKNOWN **std::__function::__func<scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0,std::allocator<scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN22scLZMADecompressFilter13setDownstreamEP10scFileImplE3__0;
}
// D52418: using guessed type _UNKNOWN *ZTIZN22scLZMADecompressFilter13setDownstreamEP10scFileImplE3__0;

//----- (00000000002D7900) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0,std::allocator<scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000041C618) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0,std::allocator<scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0>,void ()(void)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D24A18;
  a2[1] = *(result + 8);
  return result;
}
// D24A18: using guessed type __int64 (__fastcall *off_D24A18[9])();

//----- (000000000058C4B0) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0,std::allocator<scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D24A18;
  result[1] = *(a1 + 8);
  return result;
}
// D24A18: using guessed type __int64 (__fastcall *off_D24A18[9])();

//----- (00000000005D739C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0,std::allocator<scLZMADecompressFilter::setDownstream(scFileImpl *)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  return scLZMADecompressFilter::decompressThread(*(a1 + 8));
}
