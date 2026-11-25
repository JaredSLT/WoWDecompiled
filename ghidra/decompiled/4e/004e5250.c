
undefined4 __fastcall ActionBar_QueryConsumableSlot(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((((-1 < (int)param_1) && (param_1 < 0x78)) && (uVar3 = (&DAT_00bc6980)[param_1], uVar3 != 0))
     && ((uVar3 & 0xf0000000) == 0x80000000)) {
    local_18 = 0;
    local_14 = 0;
    iVar1 = ItemStats_GetOrQuery(uVar3 & 0x7fffffff,&local_18,0,0,0);
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0x2c) == 0x18) || (*(int *)(iVar1 + 0x2c) == 0x19)) {
        return 1;
      }
      piVar2 = (int *)(iVar1 + 0x130);
      uVar3 = 0;
      do {
        if (((piVar2[-5] != 0) && (*piVar2 == 0)) && (piVar2[5] < 0)) {
          return 1;
        }
        uVar3 = uVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar3 < 5);
    }
  }
  return 0;
}

