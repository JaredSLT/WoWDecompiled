
undefined4 __fastcall
CGxTexCache_FindPow2MatchOrZero(uint param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_44;
  uint local_3c;
  
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  if (((((param_1 & param_1 - 1) != 0) || ((param_2 & param_2 - 1) != 0)) || (0x3ff < param_1)) ||
     (0x3ff < param_2)) {
    return 0;
  }
  if (((0x10 < param_1) && (0x10 < param_2)) && (param_3 < 8)) {
    param_2 = param_2 >> 5;
    iVar8 = 0;
    for (param_1 = param_1 >> 5; (param_1 & 1) == 0; param_1 = param_1 >> 1) {
      iVar8 = iVar8 + 1;
    }
    iVar6 = 0;
    for (; (param_2 & 1) == 0; param_2 = param_2 >> 1) {
      iVar6 = iVar6 + 1;
    }
    CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
    for (puVar7 = (undefined4 *)(&DAT_00b05bf0)[(iVar6 + iVar8 * 5) * 3];
        (((uint)puVar7 & 1) == 0 && (puVar7 != (undefined4 *)0x0)); puVar7 = (undefined4 *)puVar7[3]
        ) {
      Fields24_CopyNineIntoOutIfPtr();
      if ((((local_3c ^ param_4 & 0xffffffbf) & 7) == 0) && (local_44 == param_3)) {
        iVar8 = puVar7[2];
        piVar1 = puVar7 + 2;
        if (iVar8 != 0) {
          uVar2 = puVar7[3];
          if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar8 + 4)));
          }
          else {
            piVar5 = (int *)(uVar2 & 0xfffffffe);
          }
          *piVar5 = iVar8;
          *(undefined4 *)(*piVar1 + 4) = puVar7[3];
          *piVar1 = 0;
          puVar7[3] = 0;
        }
        uVar3 = *puVar7;
        *puVar7 = 0;
        piVar1 = (int *)(DAT_00905830 + (int)puVar7);
        if (*piVar1 != 0) {
          piVar5 = (int *)CGxTexCache_ObjectFromLink(0xffffffff);
          *piVar5 = *piVar1;
          *(int *)(*piVar1 + 4) = piVar1[1];
          *piVar1 = 0;
          piVar1[1] = 0;
        }
        *piVar1 = (int)&DAT_00905834;
        piVar1[1] = (int)DAT_00905838;
        if ((((uint)DAT_00905838 & 1) == 0) && (DAT_00905838 != (undefined4 *)0x0)) {
          iVar8 = DAT_00905830;
          if (DAT_00905830 < 0) {
            iVar8 = (int)&DAT_00905834 - *(int *)(DAT_00905834 + 4);
          }
          puVar4 = (undefined4 *)((int)DAT_00905838 + iVar8);
        }
        else {
          puVar4 = (undefined4 *)((uint)DAT_00905838 & 0xfffffffe);
        }
        *puVar4 = piVar1;
        DAT_00905838 = puVar7;
        Field38_StoreDwordIfIndexLt10();
        CGxDevice_Store4044IfDevOrErr57(param_5);
        Field3c_StoreAndSetByte2IfObject(param_4 & 0xffffffbf);
        return uVar3;
      }
    }
  }
  CGxDevice_AllocTexB4FromRec8();
  return 0;
}

