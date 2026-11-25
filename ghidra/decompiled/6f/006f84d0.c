
void __fastcall luaV_concat(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_c = param_2;
  do {
    iVar5 = (param_3 + 1) * 0x10 + *(int *)(param_1 + 0xc);
    iVar7 = 2;
    local_10 = 2;
    if (((*(int *)(iVar5 + -0x20) == 4) || (iVar1 = luaV_tostring(), iVar1 != 0)) &&
       ((*(int *)(iVar5 + -0x10) == 4 || (iVar1 = luaV_tostring(), iVar1 != 0)))) {
      iVar1 = *(int *)(*(int *)(iVar5 + -8) + 0xc);
      if (iVar1 != 0) {
        uVar8 = *(int *)(*(int *)(iVar5 + -0x18) + 0xc) + iVar1;
        if (2 < local_c) {
          piVar4 = (int *)(iVar5 + -0x30);
          do {
            if ((*piVar4 != 4) && (iVar1 = luaV_tostring(), local_10 = iVar7, iVar1 == 0)) break;
            uVar8 = uVar8 + *(int *)(piVar4[2] + 0xc);
            iVar7 = iVar7 + 1;
            piVar4 = piVar4 + -4;
            local_10 = iVar7;
          } while (iVar7 < local_c);
        }
        if (0xfffffffd < uVar8) {
          luaG_runerror(param_1,s_string_size_overflow_00871998);
        }
        iVar7 = luaZ_openspace(uVar8);
        local_14 = 0;
        if (0 < local_10) {
          piVar4 = (int *)(iVar5 + local_10 * -0x10 + 8);
          local_18 = local_10;
          do {
            uVar8 = *(uint *)(*piVar4 + 0xc);
            puVar6 = (undefined4 *)(*piVar4 + 0x10);
            puVar9 = (undefined4 *)(local_14 + iVar7);
            for (uVar3 = uVar8 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar9 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar9 = puVar9 + 1;
            }
            for (uVar3 = uVar8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            }
            local_14 = local_14 + uVar8;
            piVar4 = piVar4 + 4;
            local_18 = local_18 + -1;
          } while (local_18 != 0);
        }
        puVar6 = (undefined4 *)(iVar5 + local_10 * -0x10);
        *puVar6 = 4;
        puVar6[1] = DAT_00ceeac0;
        uVar2 = luaS_newlstr(local_14);
        puVar6[2] = uVar2;
        iVar7 = local_10;
      }
    }
    else {
      iVar1 = luaV_call_binTM(iVar5 + -0x10,iVar5 + -0x20,0xd);
      if (iVar1 == 0) {
        luaG_concaterror(iVar5 + -0x10);
      }
    }
    local_c = local_c + (1 - iVar7);
    param_3 = param_3 + (1 - iVar7);
    if (local_c < 2) {
      return;
    }
  } while( true );
}

