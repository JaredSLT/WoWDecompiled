
void __fastcall RelinkBucket_IfOutsideSixPlane_c7cb18(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar7 = param_2 * 0xc;
  local_c = *(uint *)(iVar7 + 0x38 + param_1);
  iVar5 = param_2;
  local_10 = param_1;
  local_8 = param_2;
  if (((local_c & 1) != 0) || (local_c == 0)) {
    local_c = 0;
  }
  while ((uVar4 = local_c, (uVar4 & 1) == 0 && (uVar4 != 0))) {
    local_c = *(uint *)(*(int *)(local_10 + (iVar5 * 3 + 0xc) * 4) + 4 + uVar4);
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    CopySixDwords_FromChild44_ThenOverwrite2And5(&local_28);
    iVar2 = Camera_SixPlaneContainsBox_Eq0();
    if ((iVar2 == 0) && (iVar2 = HorizonFan_TestOctet(), iVar2 == 0)) {
      iVar5 = *(int *)(uVar4 + 0x20);
      piVar6 = (int *)(uVar4 + 0x20);
      if (iVar5 != 0) {
        uVar1 = *(uint *)(uVar4 + 0x24);
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          piVar3 = (int *)((int)piVar6 + (uVar1 - *(int *)(iVar5 + 4)));
        }
        else {
          piVar3 = (int *)(uVar1 & 0xfffffffe);
        }
        *piVar3 = iVar5;
        *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(uVar4 + 0x24);
        *piVar6 = 0;
        *(undefined4 *)(uVar4 + 0x24) = 0;
      }
      piVar6 = (int *)((&DAT_00c7cb14)[param_2 * 3] + uVar4);
      if (*(int *)((&DAT_00c7cb14)[param_2 * 3] + uVar4) != 0) {
        piVar3 = (int *)TSLink_ResolvePrev_Mask1_DAT_00c7cb14(0xffffffff);
        *piVar3 = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      iVar5 = *(int *)(&DAT_00c7cb18 + iVar7);
      *piVar6 = iVar5;
      piVar6[1] = *(int *)(iVar5 + 4);
      *(uint *)(iVar5 + 4) = uVar4;
      *(int **)(&DAT_00c7cb18 + iVar7) = piVar6;
      iVar5 = local_8;
    }
  }
  return;
}

