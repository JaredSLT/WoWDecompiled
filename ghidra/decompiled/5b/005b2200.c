
void __fastcall NetObj_MarkCAndStartDns(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0xc) = 1;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x1f0) + 0xc))();
  NetObj_StartDnsIfSlot80Clear(uVar1);
  return;
}

