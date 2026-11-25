
/* re-device.md: introduced as the function */

undefined4 __thiscall Blp_DecodeMips(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_14 [4];
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  iVar1 = Blp_AcceptMipIndex(param_4);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x14) >> ((byte)param_4 & 0x1f);
  local_c = 0;
  if (*param_3 == 0) {
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    local_c = Blp_AllocFillMipPtrTable(uVar2,s_E__build_buildWoW_engine_Source__0085c9d0,0x228);
    *param_3 = local_c;
    if (local_c == 0) {
      return 0;
    }
  }
  else {
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    Blp_FillMipPointerTable(uVar2,*param_3);
  }
  if (param_4 < *(uint *)(param_1 + 0x4a0)) {
    local_8 = 0;
    do {
      iVar1 = Blp_DecodeMip(param_2,param_4,&local_10,local_14);
      if (iVar1 == 0) {
        if (local_c != 0) {
          SMem3_FreeLockedAlways1(local_c,s_E__build_buildWoW_engine_Source__0085c9d0,0x237,0);
          *param_3 = 0;
        }
        return 0;
      }
      uVar2 = Blp_ShiftedWHTimesIndexBytes(*(undefined4 *)(param_1 + 0x14),param_2);
      puVar4 = local_10;
      puVar5 = *(undefined4 **)(*param_3 + local_8);
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      Blp_FreeScratch(param_4);
      param_4 = param_4 + 1;
      local_8 = local_8 + 4;
    } while (param_4 < *(uint *)(param_1 + 0x4a0));
  }
  return 1;
}

