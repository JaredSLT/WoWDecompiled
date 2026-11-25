
void __thiscall OsNet_FeedBuf5b4CallCode1(int *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint local_c;
  undefined4 *local_8;
  
  if (param_1[0x1a] != 0) {
    puVar1 = (uint *)(param_2 + 0x14);
    local_8 = (undefined4 *)(param_2 + 0x1c);
    param_2 = *puVar1;
    if (*puVar1 != 0) {
      while (puVar5 = local_8, uVar2 = param_2, param_1[0x20] != 0) {
        uVar2 = 0x5b4 - param_1[0x20];
        if (param_2 < uVar2) {
          uVar2 = param_2;
        }
        puVar7 = (undefined4 *)(param_1[0x20] + 0x84 + (int)param_1);
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        iVar3 = param_1[0x20];
        param_1[0x20] = iVar3 + uVar2;
        local_8 = (undefined4 *)((int)local_8 + uVar2);
        param_2 = param_2 - uVar2;
        piVar6 = param_1 + 0x21;
        local_c = 0;
        iVar3 = OsNet_SeqlockFn_CallCode1(piVar6,iVar3 + uVar2,&local_c,0);
        if (iVar3 == 0) {
LAB_0043cf92:
          (**(code **)(*param_1 + 0x24))();
          return;
        }
        uVar2 = param_1[0x20];
        if (local_c < uVar2) {
          if (local_c == 0) {
            if (0x5b3 < uVar2) goto LAB_0043cf70;
          }
          else {
            Crt_Memmove_Alt(piVar6,local_c + (int)piVar6,uVar2 - local_c);
            param_1[0x20] = param_1[0x20] - local_c;
          }
        }
        else {
          param_1[0x20] = 0;
        }
        if (param_2 == 0) {
          return;
        }
      }
      if (param_2 != 0) {
        param_2 = 0;
        iVar3 = OsNet_SeqlockFn_CallCode1(local_8,uVar2,&param_2,0);
        if (iVar3 == 0) {
LAB_0043cf70:
          (**(code **)(*param_1 + 0x24))();
          return;
        }
        if (param_2 < uVar2) {
          uVar2 = uVar2 - param_2;
          if (0x5b3 < uVar2) goto LAB_0043cf92;
          piVar6 = (int *)((int)puVar5 + param_2);
          piVar8 = param_1 + 0x21;
          for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *piVar8 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar8 = piVar8 + 1;
          }
          for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(char *)piVar8 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            piVar8 = (int *)((int)piVar8 + 1);
          }
          param_1[0x20] = uVar2;
        }
      }
    }
  }
  return;
}

