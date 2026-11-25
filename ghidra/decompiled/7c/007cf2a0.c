
undefined4 __fastcall Stream_CopyFromOffsetOrErr55(int *param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2 < (uint)param_1[1]) {
    if ((code *)param_1[5] == (code *)0x0) {
      uVar1 = param_1[1] - param_2;
      if (param_4 < uVar1) {
        uVar1 = param_4;
      }
      puVar3 = (undefined4 *)(*param_1 + param_2);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_3 = *puVar3;
        puVar3 = puVar3 + 1;
        param_3 = param_3 + 1;
      }
      for (uVar2 = uVar1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)param_3 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        param_3 = (undefined4 *)((int)param_3 + 1);
      }
    }
    else {
      uVar1 = (*(code *)param_1[5])(param_3,param_4);
    }
    param_1[2] = uVar1 + param_2;
    if (uVar1 < param_4) {
      local_8 = 0x55;
    }
    return local_8;
  }
  return 0x55;
}

