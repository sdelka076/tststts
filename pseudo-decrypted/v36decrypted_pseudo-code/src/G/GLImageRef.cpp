//
// Group: GLImageRef
// Total functions: 2
//

//----- (00000000003241DC) ----------------------------------------------------
char *__usercall GLImageRef::serialize@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1);
}

//----- (00000000006C0940) ----------------------------------------------------
char *__usercall GLImageRef::deserialize@<X0>(char *a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1);
}
