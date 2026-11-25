
void __thiscall CSimpleMessageScrollFrame_SetMaxLines(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint local_8;
  
  uVar3 = param_2;
  uVar7 = 0;
  if (*(int *)(param_1 + 0x390) != 0) {
    do {
      CSimpleMessageScrollFrameLine_Destroy(0);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x390));
  }
  if (*(int *)(param_1 + 0x394) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x394),s___AVCSimpleMessageScrollFrameLin_0087a7a4,0xfffffffe,0)
    ;
  }
  uVar7 = 0;
  *(uint *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
  if (*(int *)(param_1 + 0x3a0) != 0) {
    local_8 = 0;
    do {
      (**(code **)(*(int *)(local_8 + *(int *)(param_1 + 0x3a4)) + 4))(0);
      uVar7 = uVar7 + 1;
      local_8 = local_8 + 0x10;
    } while (uVar7 < *(uint *)(param_1 + 0x3a0));
  }
  if (*(int *)(param_1 + 0x3a4) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x3a4),s___AVCSimpleMessageScrollFrameDis_0087a7d0,0xfffffffe,0)
    ;
  }
  *(undefined4 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(uint *)(param_1 + 0x340) = param_2;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  *(undefined4 *)(param_1 + 0x354) = 1;
  *(undefined4 *)(param_1 + 0x350) = 0;
  if (*(uint *)(param_1 + 0x390) < param_2) {
    if (*(uint *)(param_1 + 0x38c) < param_2) {
      uVar7 = *(uint *)(param_1 + 0x398);
      if (uVar7 == 0) {
        if (param_2 < 10) {
          uVar4 = param_2 - 1 & param_2;
          uVar7 = param_2;
          while (uVar2 = uVar4, uVar2 != 0) {
            uVar7 = uVar2;
            uVar4 = uVar2 - 1 & uVar2;
          }
          if (uVar7 == 0) {
            uVar7 = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x398) = 10;
          uVar7 = 10;
        }
      }
      uVar5 = MessageScrollLine_AlignCount(param_2,uVar7);
      CSimpleMessageScrollFrame_ResizeLines(uVar5);
    }
    uVar7 = *(uint *)(param_1 + 0x390);
    if (uVar7 < param_2) {
      param_2 = param_2 - uVar7;
      iVar8 = uVar7 * 0x18;
      do {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x394) + iVar8);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0xffffffff;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6[5] = 0;
        }
        iVar8 = iVar8 + 0x18;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  else if (param_2 < *(uint *)(param_1 + 0x390)) {
    local_8 = param_2;
    iVar8 = param_2 * 0x18;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x394) + iVar8);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_ENGINE_Source__0087a758,0x1a,0);
      }
      local_8 = local_8 + 1;
      iVar8 = iVar8 + 0x18;
    } while (local_8 < *(uint *)(param_1 + 0x390));
  }
  *(uint *)(param_1 + 0x390) = uVar3;
  *(undefined4 *)(param_1 + 0x344) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x348) = 0;
  return;
}

