
void GenericItemCacheDesc_Shutdown(void)

{
  thunk_ClientServices_ClearConnIndexedSlots();
  thunk_ClientServices_ClearConnIndexedSlots_Alt();
  if (DAT_00c4e210 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4e210,s___AUGENERICITEMCACHEDESC___00862d10,0xfffffffe,0);
  }
  DAT_00c4e208 = 0;
  DAT_00c4e20c = 0;
  DAT_00c4e210 = 0;
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  return;
}

