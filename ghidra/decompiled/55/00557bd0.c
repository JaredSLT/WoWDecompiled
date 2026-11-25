
void __thiscall
GameObjectCache_InitSelfListVftAndArgs(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = param_1 + 2;
  *puVar1 = 0;
  param_1[3] = 0;
  *puVar1 = puVar1;
  param_1[1] = 0xdddddddd;
  param_1[3] = (uint)puVar1 | 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_0080913c;
  param_1[4] = 0;
  if (param_1[1] != 0xc) {
    puVar1 = param_1 + 2;
    while ((uVar2 = param_1[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
      iVar3 = *(int *)(param_1[1] + uVar2);
      piVar4 = (int *)(param_1[1] + uVar2);
      if (iVar3 != 0) {
        uVar2 = piVar4[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)piVar4 + (uVar2 - *(int *)(iVar3 + 4))) = iVar3;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
        else {
          *(int *)(uVar2 & 0xfffffffe) = iVar3;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
      }
    }
    *puVar1 = puVar1;
    param_1[3] = (uint)puVar1 | 1;
    param_1[1] = 0xc;
  }
  param_1[10] = param_2;
  param_1[0xb] = param_3;
  param_1[0xc] = param_4;
  param_1[0xd] = param_5;
  param_1[9] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xe) = param_6;
  *(undefined1 *)((int)param_1 + 0x39) = param_7;
  return;
}

