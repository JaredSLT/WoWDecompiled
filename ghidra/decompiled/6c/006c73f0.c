
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: The anchor helper */

void __thiscall
TheAnchorHelper(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_10 [8];
  float local_8;
  
  uVar4 = 0;
  piVar1 = (int *)(param_1 + 0x20);
  do {
    if (*piVar1 == 0) break;
    uVar4 = uVar4 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar4 < 4);
  if (uVar4 != 4) {
    iVar2 = TheTypedLookup(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0x14c);
    if (iVar2 != 0) {
      Unit_C_OutVecFromAttachOrRaisedZ(local_10);
      local_8 = local_8 - _DAT_00807a40;
      uVar3 = WORLDTEXTSTRING_Create(param_3,param_4,param_5);
      *(undefined4 *)(param_1 + 0x20 + uVar4 * 4) = uVar3;
    }
  }
  return;
}

