
void __fastcall UnitCombat_Step(int param_1)

{
  char *pcVar1;
  char *in_EAX;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_EDI + (unaff_ESI + 0x62) * 2);
  *pcVar1 = *pcVar1 + (char)(unaff_ESI + 0x62);
  *(char *)(param_1 + -0x47ff9da6) = *(char *)(param_1 + -0x47ff9da6) + (char)((uint)in_EAX >> 8);
  *in_EAX = *in_EAX + (char)in_EAX;
  *(int *)(unaff_EDI + 0x62) = (int)(in_EAX + *(int *)(unaff_EDI + 0x62));
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  GenericItemCacheDesc_Shutdown();
  return;
}

