
void __thiscall EVENTLISTENERNODE_RemoveByName(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint local_c;
  
  uVar3 = *(uint *)(param_1 + 0x18);
  if (uVar3 != 0) {
    local_c = uVar3 - 1;
    uVar7 = uVar3;
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 - 1;
      iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + -4 + iVar1) * 0x10;
      iVar1 = *(int *)(iVar5 + DAT_00ceef68);
      iVar5 = iVar5 + DAT_00ceef68;
      if ((iVar1 != 0) && (iVar1 = SStr_CmpNI(iVar1,param_2,0x7fffffff), iVar1 == 0)) {
        uVar4 = *(uint *)(iVar5 + 0xc);
        if (((uVar4 & 1) == 0) && (uVar4 != 0)) goto LAB_007022f0;
        do {
          uVar4 = 0;
LAB_007022f0:
          if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
            uVar7 = uVar7 - 1;
            local_c = local_c - 1;
            if (uVar3 < uVar7) {
              puVar6 = (undefined4 *)(*(int *)(param_1 + 0x1c) + 4 + uVar3 * 4);
              puVar8 = (undefined4 *)(*(int *)(param_1 + 0x1c) + uVar3 * 4);
              for (uVar4 = uVar7 - uVar3 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar8 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar8 = puVar8 + 1;
              }
              for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar8 = (undefined4 *)((int)puVar8 + 1);
              }
            }
            if ((*(uint *)(param_1 + 0x18) < uVar7) && (*(uint *)(param_1 + 0x14) < uVar7)) {
              uVar4 = *(uint *)(param_1 + 0x20);
              if (uVar4 == 0) {
                if (uVar7 < 0x40) {
                  uVar4 = uVar7;
                  for (uVar2 = local_c & uVar7; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
                    uVar4 = uVar2;
                  }
                  if (uVar4 == 0) {
                    uVar4 = 1;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x20) = 0x40;
                  uVar4 = 0x40;
                }
              }
              uVar2 = uVar7;
              if (uVar7 % uVar4 != 0) {
                uVar2 = (uVar4 - uVar7 % uVar4) + uVar7;
              }
              PtrVec_I_SetCapExact(uVar2);
            }
            *(uint *)(param_1 + 0x18) = uVar7;
            break;
          }
          if (*(int *)(uVar4 + 8) != param_1) goto LAB_0070231f;
          EVENTLISTENERNODE_Unlink();
          SMem3_FreeLockedAlways1(uVar4,s___AUEVENTLISTENERNODE___00872a08,0xfffffffe,0);
        } while( true );
      }
    } while (uVar3 != 0);
  }
  return;
LAB_0070231f:
  uVar4 = *(uint *)(uVar4 + 4);
  goto LAB_007022f0;
}

