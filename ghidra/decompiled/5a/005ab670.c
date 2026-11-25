
void __fastcall ClientServices_ClearConnIndexedSlots(undefined4 param_1)

{
  ClientServices_GetNetConnection(param_1);
  ObjectMgr_ClearIndexedSlots(param_1);
  return;
}

