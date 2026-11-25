
uint __fastcall Unit_C_AllocNameplate518(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  uVar3 = DAT_00c4d920;
  if (((DAT_00c4d920 & 1) == 0) && (DAT_00c4d920 != 0)) {
    iVar4 = *(int *)(DAT_00c4d920 + 0x4dc);
    piVar1 = (int *)(DAT_00c4d920 + 0x4dc);
    if (iVar4 != 0) {
      uVar2 = *(uint *)(DAT_00c4d920 + 0x4e0);
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar4;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar3 + 0x4e0);
      *piVar1 = 0;
      *(undefined4 *)(uVar3 + 0x4e0) = 0;
    }
    return uVar3;
  }
  iVar4 = SMem3_AllocThenZeroIfFlag8(0x518,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x2078,0);
  if (iVar4 != 0) {
    uVar3 = NamePlateFrame_Construct(param_1);
    return uVar3;
  }
  return 0;
}

