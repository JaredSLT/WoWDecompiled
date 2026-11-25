
void __thiscall CLoadingScreenShipInfo_PATHINFO_Reserve(uint *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_8;
  
  local_8 = param_2 + param_1[1];
  if (*param_1 < local_8) {
    if (param_3 != 0) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        if (local_8 < 0x10) {
          uVar3 = local_8;
          for (uVar2 = local_8 - 1 & local_8; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
            uVar3 = uVar2;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          param_1[3] = 0x10;
          uVar3 = 0x10;
        }
      }
      if (local_8 % uVar3 != 0) {
        local_8 = (uVar3 - local_8 % uVar3) + local_8;
      }
    }
    puVar1 = (undefined4 *)param_1[2];
    if (local_8 < param_1[1]) {
      puVar4 = puVar1 + local_8 * 4;
      param_2 = local_8;
      do {
        ScalarDtor_FreePlus8_delete(0);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        SMem3_FreeField8TagH();
        param_2 = param_2 + 1;
        puVar4 = puVar4 + 4;
      } while (param_2 < param_1[1]);
    }
    *param_1 = local_8;
    uVar3 = SMem3_ReallocCopyZeroTail(puVar1,local_8 << 4,s___AUPATHINFO___CLoadingScreenShi_0082f0f8,0xfffffffe,
                         0x10);
    param_1[2] = uVar3;
    if (uVar3 == 0) {
      uVar3 = SMem3_AllocThenZeroIfFlag8(local_8 << 4,s___AUPATHINFO___CLoadingScreenShi_0082f0f8,0xfffffffe,0);
      param_1[2] = uVar3;
      if (puVar1 != (undefined4 *)0x0) {
        if (param_1[1] <= local_8) {
          local_8 = param_1[1];
        }
        if (local_8 != 0) {
          param_2 = 0;
          puVar4 = puVar1;
          do {
            uVar3 = param_1[2];
            if (uVar3 + param_2 != 0) {
              HTagPtrVec_CopyUsedCount(puVar4);
              *(undefined4 *)(uVar3 + param_2 + 0xc) = puVar4[3];
            }
            ScalarDtor_FreePlus8_delete(0);
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[2] = 0;
            SMem3_FreeField8TagH();
            param_2 = param_2 + 0x10;
            puVar4 = puVar4 + 4;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
        SMem3_FreeLockedAlways1(puVar1,s___AUPATHINFO___CLoadingScreenShi_0082f0f8,0xfffffffe,0);
      }
    }
  }
  return;
}

