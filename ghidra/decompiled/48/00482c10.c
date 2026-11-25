
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall WorldFrame_ApplyCameraFade(int param_1,byte param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = TheActivePlayerGetter();
  if ((*(int *)(*(int *)(param_1 + 0x65b8) + 0x88) == (int)uVar2) &&
     (*(int *)(*(int *)(param_1 + 0x65b8) + 0x8c) == (int)((ulonglong)uVar2 >> 0x20))) {
    WorldFrame_ExchangeFlag();
  }
  iVar1 = TheTypedLookup(*(undefined4 *)(*(int *)(param_1 + 0x65b8) + 0x88),
                         *(undefined4 *)(*(int *)(param_1 + 0x65b8) + 0x8c),0x518);
  if (iVar1 != 0) {
    Unit_StoreCameraFade((float)param_2 * _DAT_008026c8);
  }
  return;
}

