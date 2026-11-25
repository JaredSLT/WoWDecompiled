
uint Crt_towlower_OrFFFF(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 extraout_var;
  LONG LVar3;
  undefined2 uVar4;
  ushort uVar5;
  bool bVar6;
  
  uVar2 = 0xffff;
  uVar5 = (ushort)param_1;
  if (uVar5 != 0xffff) {
    if (DAT_00883b08 == 0) {
      if ((0x40 < uVar5) && (uVar5 < 0x5b)) {
        param_1 = param_1 + 0x20;
      }
      uVar2 = param_1 & 0xffff;
    }
    else {
      InterlockedIncrement(&DAT_00cf7290);
      bVar6 = DAT_00cf728c != 0;
      if (bVar6) {
        InterlockedDecrement(&DAT_00cf7290);
        Crt_LockSlotLazyInit(0x13);
      }
      uVar1 = Crt_towlower(param_1);
      if (bVar6) {
        Crt_SetLocale_LeaveLock(0x13);
        uVar4 = extraout_var;
      }
      else {
        LVar3 = InterlockedDecrement(&DAT_00cf7290);
        uVar4 = (short)((uint)LVar3 >> 0x10);
      }
      uVar2 = CONCAT22(uVar4,uVar1);
    }
  }
  return uVar2;
}

