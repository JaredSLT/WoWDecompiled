
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GameTooltip_ResetLineFields(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  undefined4 uVar5;
  uint local_10;
  int local_c;
  int *local_8;
  
  if ((*(int *)(param_1 + 0x368) != 0 || *(int *)(param_1 + 0x36c) != 0) &&
     (*(int *)(param_1 + 0x348) != 0)) {
    CMirrorHandler_DropLookedUpMatch(*(int *)(param_1 + 0x368),*(int *)(param_1 + 0x36c),Tooltip_SetUnitHealth,
                 *(int *)(param_1 + 0x348));
    piVar1 = *(int **)(param_1 + 0x348);
    piVar1[0x34] = 0;
    (**(code **)(*piVar1 + 0x84))();
  }
  *(undefined4 *)(param_1 + 0x368) = 0;
  *(undefined4 *)(param_1 + 0x36c) = 0;
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  local_10 = 0;
  if (*(int *)(param_1 + 0x364) != 0) {
    local_8 = (int *)(param_1 + 0x34c);
    do {
      uVar3 = local_8[3];
      local_c = *(int *)(uVar3 * 4 + *(int *)(param_1 + 0x32c) + -4);
      if (local_c == 0) {
        local_c = 0;
      }
      else {
        local_c = local_c + 0x24;
      }
      uVar5 = 1;
      fVar4 = (float10)GetScreenWidth_LoadAspectTimes075(1);
      fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_008038dc /
                                           (fVar4 * (float10)_DAT_007ffd68)));
      CLayoutFrame_SetPoint(0,local_c,6,0,(float)fVar4,uVar5);
      if ((uVar3 < *(int *)(param_1 + 800) - 1U) &&
         (*(int *)(*(int *)(param_1 + 0x32c) + 4 + uVar3 * 4) != 0)) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x32c) + uVar3 * 4);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iVar2 + 0x24;
        }
        CLayoutFrame_SetPoint(0,iVar2,6,0,0,1);
      }
      *(undefined4 *)(*local_8 + 0xc4) = 0;
      CScriptRegion_UnlinkIfFieldC8();
      local_10 = local_10 + 1;
      local_8 = local_8 + 1;
    } while (local_10 < *(uint *)(param_1 + 0x364));
  }
  *(undefined4 *)(param_1 + 0x364) = 0;
  if (*(int *)(param_1 + 0x31c) != 0) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x31c) != 0) {
      do {
        (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x32c) + uVar3 * 4) + 0x24) + 0x14))(0);
        CSimpleFontString_SetText(&DAT_00882748,1);
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x32c) + uVar3 * 4) + 0xc4) = 0;
        CScriptRegion_UnlinkIfFieldC8();
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x338) + uVar3 * 4) + 0xc4) = 0;
        CScriptRegion_UnlinkIfFieldC8();
        *(undefined4 *)(*(int *)(param_1 + 0x344) + uVar3 * 4) = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x31c));
    }
    *(undefined4 *)(param_1 + 0x31c) = 0;
  }
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  if (*(int *)(param_1 + 0x44c) != 0) {
    FrameScript_PushObjectCallHandler(param_1 + 0x44c);
  }
  return;
}

