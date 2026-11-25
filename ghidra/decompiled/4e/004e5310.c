
undefined4 __fastcall Player_C_ActionItemEquipped(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if ((((-1 < (int)param_1) && (param_1 < 0x78)) && ((&DAT_00bc6980)[param_1] != 0)) &&
     (((&DAT_00bc6980)[param_1] & 0xf0000000) == 0x80000000)) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar3,uVar4);
    if (iVar1 != 0) {
      uVar2 = (&DAT_00bc6980)[param_1];
      if ((uVar2 == 0) || ((uVar2 & 0xf0000000) != 0x80000000)) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 & 0x7fffffff;
      }
      iVar1 = Bag_C_FindItemFixedPred(uVar2,1);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}

