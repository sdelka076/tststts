//
// Group: safeString
// Total functions: 1
//

//----- (00000000001B8F70) ----------------------------------------------------
void *__fastcall safeString(__int64 a1)
{
  if ( a1 && LogicJSONString::getStringValue(a1) )
    return LogicJSONString::getStringReference(a1);
  else
    return &EMPTY_STRING;
}
