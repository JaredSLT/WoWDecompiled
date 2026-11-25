
byte __fastcall zlib_deflate_fill_then_flush_mid(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_c;
  
  local_c = 0xffff;
  if (param_1[3] - 5U < 0xffff) {
    local_c = param_1[3] - 5U;
  }
  do {
    uVar3 = param_1[0x1b];
    if (uVar3 < 2) {
      zlib_deflate_fill_window();
      uVar3 = param_1[0x1b];
      if (uVar3 == 0) {
        if (param_2 == 0) {
          return 0;
        }
        zlib_tr_flush_block_static_or_dyn(param_1[0x19] - param_1[0x15],param_2 == 4);
        iVar2 = *param_1;
        param_1[0x15] = param_1[0x19];
        uVar3 = *(uint *)(*(int *)(iVar2 + 0x1c) + 0x14);
        if (*(uint *)(iVar2 + 0x10) < uVar3) {
          uVar3 = *(uint *)(iVar2 + 0x10);
        }
        if (uVar3 != 0) {
          puVar5 = *(undefined4 **)(*(int *)(iVar2 + 0x1c) + 0x10);
          puVar6 = *(undefined4 **)(iVar2 + 0xc);
          for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          *(uint *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + uVar3;
          piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x10);
          *piVar1 = *piVar1 + uVar3;
          *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar3;
          *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) - uVar3;
          piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x14);
          *piVar1 = *piVar1 - uVar3;
          iVar2 = *(int *)(iVar2 + 0x1c);
          if (*(int *)(iVar2 + 0x14) == 0) {
            *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
          }
        }
        if (*(int *)(*param_1 + 0x10) != 0) {
          return (param_2 == 4) * '\x02' + 1;
        }
        return (param_2 != 4) - 1U & 2;
      }
    }
    iVar2 = param_1[0x19];
    param_1[0x19] = iVar2 + uVar3;
    param_1[0x1b] = 0;
    uVar4 = param_1[0x15] + local_c;
    if ((iVar2 + uVar3 == 0) || (uVar4 <= (uint)param_1[0x19])) {
      param_1[0x1b] = param_1[0x19] - uVar4;
      param_1[0x19] = uVar4;
      zlib_tr_flush_block_static_or_dyn(uVar4 - param_1[0x15],0);
      iVar2 = *param_1;
      param_1[0x15] = param_1[0x19];
      uVar3 = *(uint *)(*(int *)(iVar2 + 0x1c) + 0x14);
      if (*(uint *)(iVar2 + 0x10) < uVar3) {
        uVar3 = *(uint *)(iVar2 + 0x10);
      }
      if (uVar3 != 0) {
        puVar5 = *(undefined4 **)(*(int *)(iVar2 + 0x1c) + 0x10);
        puVar6 = *(undefined4 **)(iVar2 + 0xc);
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        *(uint *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + uVar3;
        piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar3;
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar3;
        *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) - uVar3;
        piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar3;
        iVar2 = *(int *)(iVar2 + 0x1c);
        if (*(int *)(iVar2 + 0x14) == 0) {
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
        }
      }
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
    if (param_1[9] - 0x106U <= (uint)(param_1[0x19] - param_1[0x15])) {
      zlib_tr_flush_block_static_or_dyn(param_1[0x19] - param_1[0x15],0);
      param_1[0x15] = param_1[0x19];
      iVar2 = *param_1;
      uVar3 = *(uint *)(*(int *)(iVar2 + 0x1c) + 0x14);
      if (*(uint *)(iVar2 + 0x10) < uVar3) {
        uVar3 = *(uint *)(iVar2 + 0x10);
      }
      if (uVar3 != 0) {
        puVar5 = *(undefined4 **)(*(int *)(iVar2 + 0x1c) + 0x10);
        puVar6 = *(undefined4 **)(iVar2 + 0xc);
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        *(uint *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + uVar3;
        piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar3;
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar3;
        *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) - uVar3;
        piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar3;
        iVar2 = *(int *)(iVar2 + 0x1c);
        if (*(int *)(iVar2 + 0x14) == 0) {
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
        }
      }
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
  } while( true );
}

