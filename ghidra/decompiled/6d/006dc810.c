
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Code_558bec83_4(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_28 [7];
  int local_c;
  int local_8;
  
  puVar5 = (undefined4 *)(param_1 + 0xc);
  local_c = (int)param_2 - (int)puVar5;
  iVar6 = (int)local_28 + (0xc - (int)puVar5);
  param_1 = param_1 - (int)puVar5;
  iVar4 = (int)local_28 - (int)puVar5;
  local_8 = 3;
  do {
    if (*(float *)(local_c + (int)puVar5) < DAT_007ffd74) {
      *(undefined4 *)(iVar6 + (int)puVar5) = *puVar5;
      uVar3 = *(undefined4 *)(param_1 + (int)puVar5);
    }
    else {
      *(undefined4 *)(iVar6 + (int)puVar5) = *(undefined4 *)(param_1 + (int)puVar5);
      uVar3 = *puVar5;
    }
    *(undefined4 *)(iVar4 + (int)puVar5) = uVar3;
    puVar5 = puVar5 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  fVar1 = local_28[4] * param_2[1] + local_28[3] * *param_2 + local_28[5] * param_2[2] + param_2[3];
  fVar2 = local_28[1] * param_2[1] + local_28[0] * *param_2 + local_28[2] * param_2[2] + param_2[3];
  if (((-1 < (int)((uint)fVar2 ^ (uint)fVar1)) && (_DAT_008101b8 <= ABS(-fVar1))) &&
     (_DAT_008101b8 <= ABS(-fVar2))) {
    if (_DAT_008101b8 < fVar1) {
      return 1;
    }
    return 2;
  }
  return 0;
}

