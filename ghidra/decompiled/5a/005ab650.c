
/* re-data.md: named as code in this sentence */

void __fastcall NetClient_RegisterOpcodeHandler(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ClientServices_GetNetConnection(param_1,param_2,param_3);
  HandlerRegistration(param_1,param_2,param_3);
  return;
}

