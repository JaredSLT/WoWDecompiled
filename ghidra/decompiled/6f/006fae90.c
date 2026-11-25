
undefined4 * __fastcall lmemPool_realloc(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int local_10;
  int local_c;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)
             SMem3_ReallocCopyZeroTail(param_2,param_3,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0x118,0);
    return puVar2;
  }
  local_c = **(int **)(param_1 + 0x10);
  if (local_c == 0) {
    local_c = SMem3_AllocThenZeroIfFlag8(0x18,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0x125,0);
    puVar9 = &DAT_00811d34;
    do {
      iVar3 = SMem3_AllocThenZeroIfFlag8(0x18,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0x127,0);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = Lua_lmemPool_ClearChunkHeader();
      }
      *(int *)(local_c + -0x811d34 + (int)puVar9) = iVar3;
      uVar7 = *puVar9;
      iVar4 = (int)(0x20000 / (ulonglong)uVar7);
      puVar9 = puVar9 + 1;
      *(uint *)(iVar3 + 0x10) = uVar7;
      *(int *)(iVar3 + 0x14) = iVar4;
      *(uint *)(iVar3 + 0xc) = iVar4 * uVar7;
    } while ((int)puVar9 < 0x811d4c);
    **(int **)(param_1 + 0x10) = local_c;
  }
  if (param_3 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      param_3 = 0;
      do {
        iVar3 = *(int *)(local_c + param_3 * 4);
        uVar7 = 0;
        if (*(uint *)(iVar3 + 4) != 0) {
          puVar2 = *(undefined4 **)(iVar3 + 8);
          do {
            puVar6 = *(undefined4 **)*puVar2;
            if ((puVar6 <= param_2) &&
               (param_2 < (undefined4 *)(((undefined4 *)*puVar2)[2] + (int)puVar6))) {
              iVar3 = *(int *)(*(int *)(iVar3 + 8) + uVar7 * 4);
              *param_2 = *(undefined4 *)(iVar3 + 4);
              *(undefined4 **)(iVar3 + 4) = param_2;
              *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
              return (undefined4 *)0x0;
            }
            uVar7 = uVar7 + 1;
            puVar2 = puVar2 + 1;
          } while (uVar7 < *(uint *)(iVar3 + 4));
        }
        param_3 = param_3 + 1;
      } while ((int)param_3 < 6);
      SMem3_FreeLockedAlways1(param_2,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0x137,0);
    }
    return (undefined4 *)0x0;
  }
  if (param_2 == (undefined4 *)0x0) {
    iVar3 = 0;
    do {
      if (param_3 <= *(uint *)(*(int *)(local_c + iVar3 * 4) + 0x10)) {
        puVar2 = (undefined4 *)lmemPool_popFree();
        return puVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
    puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(param_3,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0x17b,0)
    ;
    return puVar2;
  }
  local_10 = 0;
  do {
    iVar3 = *(int *)(local_c + local_10 * 4);
    uVar7 = *(uint *)(iVar3 + 4);
    uVar8 = 0;
    if (uVar7 != 0) {
      puVar2 = *(undefined4 **)(iVar3 + 8);
      do {
        puVar6 = *(undefined4 **)*puVar2;
        if ((puVar6 <= param_2) &&
           (param_2 < (undefined4 *)(((undefined4 *)*puVar2)[2] + (int)puVar6))) {
          uVar7 = *(uint *)(*(int *)(local_c + local_10 * 4) + 0x10);
          iVar3 = local_10;
          if (param_3 <= uVar7) {
            return param_2;
          }
          while (iVar3 = iVar3 + 1, iVar3 < 6) {
            if (param_3 <= *(uint *)(*(int *)(local_c + iVar3 * 4) + 0x10)) {
              puVar5 = (undefined4 *)lmemPool_popFree();
              puVar2 = param_2;
              puVar6 = puVar5;
              for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *puVar6 = *puVar2;
                puVar2 = puVar2 + 1;
                puVar6 = puVar6 + 1;
              }
              for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(undefined1 *)puVar6 = *(undefined1 *)puVar2;
                puVar2 = (undefined4 *)((int)puVar2 + 1);
                puVar6 = (undefined4 *)((int)puVar6 + 1);
              }
              iVar3 = *(int *)(local_c + local_10 * 4);
              uVar7 = *(uint *)(iVar3 + 4);
              uVar8 = 0;
              if (uVar7 != 0) {
                puVar2 = *(undefined4 **)(iVar3 + 8);
                puVar6 = puVar2;
                while( true ) {
                  puVar1 = *(undefined4 **)*puVar6;
                  if ((puVar1 <= param_2) &&
                     (param_2 < (undefined4 *)(((undefined4 *)*puVar6)[2] + (int)puVar1))) break;
                  uVar8 = uVar8 + 1;
                  puVar6 = puVar6 + 1;
                  if (uVar7 <= uVar8) {
                    return puVar5;
                  }
                }
                iVar3 = puVar2[uVar8];
                *param_2 = *(undefined4 *)(iVar3 + 4);
                *(undefined4 **)(iVar3 + 4) = param_2;
                *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
              }
              return puVar5;
            }
          }
          puVar5 = (undefined4 *)
                   SMem3_AllocThenZeroIfFlag8(param_3,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0x15e,0);
          puVar2 = param_2;
          puVar6 = puVar5;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar6 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar6 = puVar6 + 1;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar6 = *(undefined1 *)puVar2;
            puVar2 = (undefined4 *)((int)puVar2 + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          iVar3 = *(int *)(local_c + local_10 * 4);
          uVar7 = *(uint *)(iVar3 + 4);
          uVar8 = 0;
          if (uVar7 != 0) {
            puVar2 = *(undefined4 **)(iVar3 + 8);
            puVar6 = puVar2;
            while( true ) {
              puVar1 = *(undefined4 **)*puVar6;
              if ((puVar1 <= param_2) &&
                 (param_2 < (undefined4 *)(((undefined4 *)*puVar6)[2] + (int)puVar1))) break;
              uVar8 = uVar8 + 1;
              puVar6 = puVar6 + 1;
              if (uVar7 <= uVar8) {
                return puVar5;
              }
            }
            iVar3 = puVar2[uVar8];
            *param_2 = *(undefined4 *)(iVar3 + 4);
            *(undefined4 **)(iVar3 + 4) = param_2;
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
          }
          return puVar5;
        }
        uVar8 = uVar8 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar8 < uVar7);
    }
    local_10 = local_10 + 1;
    if (5 < local_10) {
      puVar2 = (undefined4 *)
               SMem3_ReallocCopyZeroTail(param_2,param_3,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0x16a,0);
      return puVar2;
    }
  } while( true );
}

