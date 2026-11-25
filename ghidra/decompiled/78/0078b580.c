
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleColorSelect_SetWheelTexture(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  puVar2 = *(undefined4 **)(param_1 + 0x318);
  if (param_2 != puVar2) {
    local_18 = param_1;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    if (param_2 != (undefined4 *)0x0) {
      if ((DAT_00cf50ac & 1) == 0) {
        DAT_00cf50ac = DAT_00cf50ac | 1;
        _DAT_00cf50b0 = 0;
        DAT_00cf50b4 = 0;
        DAT_00cf50b8 = 0;
        _DAT_00cf50bc = 0;
        Crt_AtexitMapOnexitResult(ColorWheel_CImVector_AtexitFree);
      }
      if (DAT_00cf50b4 == 0) {
        NTempest_CImVector_Grow(0x4000,1);
        for (; DAT_00cf50b4 < 0x4000; DAT_00cf50b4 = DAT_00cf50b4 + 1) {
          puVar2 = (undefined4 *)(DAT_00cf50b8 + DAT_00cf50b4 * 4);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0;
          }
        }
        DAT_00cf50b4 = 0x4000;
        iVar5 = 0;
        local_8 = 0x3f;
        do {
          iVar4 = local_8 * local_8;
          local_10 = -0x40;
          iVar3 = local_8;
          do {
            iVar1 = local_10;
            local_14 = local_10 * local_10 + iVar4;
            local_c = 0;
            if (local_14 < 0x1001) {
              local_24 = 0;
              local_20 = 0;
              fpatan((float10)local_8,(float10)local_10);
              local_1c = 0;
              ColorSelect_HsvToRgb();
              ColorSelect_PackRgbToBgra(&local_24);
              iVar3 = local_8;
            }
            *(undefined4 *)(iVar5 + DAT_00cf50b8) = local_c;
            iVar5 = iVar5 + 4;
            local_10 = iVar1 + 1;
          } while (iVar1 + 0x41 < 0x80);
          local_8 = iVar3 + -1;
          param_1 = local_18;
        } while (-0x41 < local_8);
      }
      puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
      iVar5 = HTEXTURE_CreateUnique(1,2,*puVar2,&DAT_00cf50b0,OnFlag1_Write_FastcallArgTimes4_And_SrcPlus8,s_WheelTexture_0087aa30,0);
      CSimpleFrame_SetTextureRefCC(iVar5);
      CScriptRegion_SetParentLayerAndShow(param_1,2,1);
      if (iVar5 != 0) {
        Fastcall_ReleaseAndDeleteAtZero();
      }
    }
    *(undefined4 **)(param_1 + 0x318) = param_2;
  }
  return;
}

