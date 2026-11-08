//
// Group: checkGlError
// Total functions: 1
//

//----- (000000000028B88C) ----------------------------------------------------
__int64 checkGlError()
{
  __int64 result; // x0

  do
    result = __glGetError();
  while ( result );
  return result;
}
// 180050: using guessed type __int64 __glGetError(void);
