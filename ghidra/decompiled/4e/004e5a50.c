
undefined4 __fastcall ActionBar_SpellFromSlotTag(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    uVar3 = (&DAT_00bc6980)[param_1];
    if (uVar3 != 0) {
      if ((uVar3 & 0xf0000000) == 0) {
        *param_2 = 0;
        return (&DAT_00bc6980)[param_1];
      }
      if ((uVar3 != 0) && ((uVar3 & 0xf0000000) == 0x40000000)) {
        iVar1 = Macro_IconSlotIsValid();
        if (iVar1 != 0) {
          uVar2 = InterfaceIcon_ReadPair564();
          return uVar2;
        }
      }
    }
    if (((&DAT_00bc6980)[param_1] != 0) && (((&DAT_00bc6980)[param_1] & 0xf0000000) == 0x80000000))
    {
      *param_2 = 0;
      uVar3 = (&DAT_00bc6980)[param_1];
      local_18 = 0;
      local_14 = 0;
      if ((uVar3 == 0) || ((uVar3 & 0xf0000000) != 0x80000000)) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 & 0x7fffffff;
      }
      iVar1 = ItemStats_GetOrQuery(uVar3,&local_18,ActionBar_RefreshItemCountsIfFlag,0,1);
      if (iVar1 != 0) {
        uVar3 = 0;
        piVar4 = (int *)(iVar1 + 0x130);
        do {
          if ((piVar4[-5] != 0) && (*piVar4 == 0)) {
            return *(undefined4 *)(iVar1 + 0x11c + uVar3 * 4);
          }
          uVar3 = uVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar3 < 5);
      }
      return 0;
    }
  }
  return 0;
}

