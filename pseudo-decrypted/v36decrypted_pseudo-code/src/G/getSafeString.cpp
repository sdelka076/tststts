//
// Group: getSafeString
// Total functions: 1
//

//----- (000000000035C014) ----------------------------------------------------
void *__fastcall getSafeString(__int64 a1)
{
  if ( a1 )
    return LogicJSONString::getStringReference(a1);
  else
    return &EMPTY_SAFE_STRING;
}
