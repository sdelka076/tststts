//
// Group: scFileFilter
// Total functions: 15
//

//----- (000000000098DE38) ----------------------------------------------------
__int64 __fastcall scFileFilter::~scFileFilter(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[1];
  *a1 = off_D79DA0;
  a1[1] = 0;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D79DA0: using guessed type void (__fastcall *off_D79DA0[2])(scFileFilter *__hidden this);

//----- (00000000009A7EC0) ----------------------------------------------------
__int64 __fastcall scFileFilter::~scFileFilter(__int64 a1, __int64 a2)
{
  __break(1u);
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIN8Databind23DefaultObjectTypeTraitsIN11wendelstein15VortexComponentEEEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (00000000009F815C) ----------------------------------------------------
__int64 __fastcall scFileFilter::size(__int64 a1)
{
  return (*(**(a1 + 8) + 24LL))(*(a1 + 8));
}

//----- (00000000009F8D54) ----------------------------------------------------
__int64 __fastcall scFileFilter::isMemoryMapped(__int64 a1)
{
  return (*(**(a1 + 8) + 96LL))(*(a1 + 8));
}

//----- (00000000009FAF04) ----------------------------------------------------
__int64 __fastcall scFileFilter::setDownstream(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 8);
  *(a1 + 8) = a2;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (0000000000A0DC44) ----------------------------------------------------
__int64 __fastcall scFileFilter::write(__int64 a1)
{
  return (*(**(a1 + 8) + 80LL))(*(a1 + 8));
}

//----- (0000000000A2AABC) ----------------------------------------------------
__int64 __fastcall scFileFilter::getMemoryHandle(__int64 a1)
{
  return (*(**(a1 + 8) + 104LL))(*(a1 + 8));
}

//----- (0000000000A38B38) ----------------------------------------------------
__int64 __fastcall scFileFilter::tell(__int64 a1)
{
  return (*(**(a1 + 8) + 16LL))(*(a1 + 8));
}

//----- (0000000000A39808) ----------------------------------------------------
__int64 __fastcall scFileFilter::isOpen(__int64 a1)
{
  return (*(**(a1 + 8) + 32LL))(*(a1 + 8));
}

//----- (0000000000A3C740) ----------------------------------------------------
__int64 __fastcall scFileFilter::getFilename(__int64 a1)
{
  return (*(**(a1 + 8) + 48LL))(*(a1 + 8));
}

//----- (0000000000A43728) ----------------------------------------------------
__int64 __fastcall scFileFilter::eof(__int64 a1)
{
  return (*(**(a1 + 8) + 40LL))(*(a1 + 8));
}

//----- (0000000000A47064) ----------------------------------------------------
__int64 __fastcall scFileFilter::isWritable(__int64 a1)
{
  return (*(**(a1 + 8) + 72LL))(*(a1 + 8));
}

//----- (0000000000A52594) ----------------------------------------------------
__int64 __fastcall scFileFilter::read(__int64 a1)
{
  return (*(**(a1 + 8) + 64LL))(*(a1 + 8));
}

//----- (0000000000A6BE40) ----------------------------------------------------
__int64 __fastcall scFileFilter::seek(__int64 a1)
{
  return (*(**(a1 + 8) + 56LL))(*(a1 + 8));
}

//----- (0000000000A6D794) ----------------------------------------------------
__int64 __fastcall scFileFilter::getFlags(__int64 a1)
{
  return (*(**(a1 + 8) + 88LL))(*(a1 + 8));
}
