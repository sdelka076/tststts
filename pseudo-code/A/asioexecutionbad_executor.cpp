//
// Group: asioexecutionbad_executor
// Total functions: 2
//

//----- (00000000009A802C) ----------------------------------------------------
const char *asio::execution::bad_executor::what()
{
  return "bad executor";
}

//----- (00000000009D331C) ----------------------------------------------------
void __fastcall asio::execution::bad_executor::~bad_executor(std::exception *a1)
{
  ___ZNSt9exceptionD2Ev(a1);
  ___ZdlPv(a1);
}
