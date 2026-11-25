
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: The trace that query fires */

undefined1 __fastcall CollideQuery_ResetOrCopyBit4000Hits(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = 0;
  if (*(int *)(param_2 + 4) != 0) {
    do {
      RetOnly_338();
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_2 + 4));
  }
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if ((param_3 & 0x4000) == 0) {
    cVar1 = ClearFacetCountThenQueryCellGrid(param_3,param_4);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else {
    if ((DAT_00c62960 & 1) == 0) {
      DAT_00c62960 = DAT_00c62960 | 1;
      _DAT_00c7b358 = 0;
      DAT_00c7b35c = 0;
      DAT_00c7b360 = 0;
      _DAT_00c7b364 = 0;
      CameraClip_ZeroSharedVec4();
      _DAT_00c7b364 = 0x100;
      _DAT_00c7b374 = 0x100;
      Crt_AtexitMapOnexitResult(CFacet_FreeQueryStorage);
    }
    uVar4 = 0;
    if (DAT_00c7b35c != 0) {
      do {
        SMem3_FreeLockedAlways1_32(0);
        uVar4 = uVar4 + 1;
      } while (uVar4 < DAT_00c7b35c);
    }
    DAT_00c7b35c = 0;
    _DAT_00c7b36c = 0;
    cVar1 = ClearFacetCountThenQueryCellGrid(param_3,param_4);
    if (cVar1 == '\0') {
      return 0;
    }
    param_4 = (undefined4 *)0x0;
    if (DAT_00c7b35c != 0) {
      param_3 = 0;
      do {
        puVar2 = (undefined4 *)(param_3 + DAT_00c7b360);
        if (_DAT_0080dffc <= *(float *)(param_3 + 8 + DAT_00c7b360)) {
          NTempest_CFacet_GrowArray(1,1);
          puVar5 = (undefined4 *)(*(int *)(param_2 + 4) * 0x34 + *(int *)(param_2 + 8));
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
          if (puVar5 != (undefined4 *)0x0) {
            for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar5 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar5 = puVar5 + 1;
            }
          }
          VecPair8_PushGrowStep20(DAT_00c7b370 + (int)param_4 * 8);
        }
        param_4 = (undefined4 *)((int)param_4 + 1);
        param_3 = param_3 + 0x34;
      } while (param_4 < DAT_00c7b35c);
    }
  }
  return 1;
}

