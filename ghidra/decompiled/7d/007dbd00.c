
uint __fastcall
Raster_BezierUp(undefined4 *param_1,int param_2,code *param_3,uint param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *local_8;
  
  piVar1 = (int *)param_1[0xe];
  uVar4 = piVar1[param_2 * 2 + 1];
  local_8 = (int *)param_1[0xb];
  if (((int)param_4 <= piVar1[1]) && ((int)uVar4 <= (int)param_5)) {
    uVar2 = -param_1[1] & piVar1[1];
    if ((int)param_5 < (int)uVar2) {
      uVar2 = param_5;
    }
    param_5 = param_4;
    if ((int)param_4 <= (int)uVar4) {
      param_5 = param_1[1] + -1 + uVar4 & -param_1[1];
      uVar4 = (ushort)(*(short *)(param_1 + 1) - 1) & uVar4;
      param_4 = param_5;
      if ((short)uVar4 == 0) {
        if (*(char *)((int)param_1 + 0x5b) != '\0') {
          local_8 = local_8 + -1;
          *(char *)((int)param_1 + 0x5b) = (char)uVar4;
        }
        *local_8 = piVar1[param_2 * 2];
        local_8 = local_8 + 1;
        param_4 = param_5 + param_1[1];
      }
    }
    if (*(char *)((int)param_1 + 0x5a) != '\0') {
      *(int *)(param_1[0x17] + 0x14) = (int)param_5 >> ((byte)*param_1 & 0x1f);
      *(undefined1 *)((int)param_1 + 0x5a) = 0;
    }
    if ((int)param_4 <= (int)uVar2) {
      piVar5 = piVar1;
      if ((int *)param_1[10] <= local_8 + ((int)(uVar2 - param_4) >> ((byte)*param_1 & 0x1f)) + 1) {
        param_1[0xc] = 0x62;
        param_1[0xb] = local_8;
        return CONCAT31((int3)((uint)(param_2 * 8) >> 8),1);
      }
      do {
        if ((int)uVar2 < (int)param_4) break;
        *(undefined1 *)((int)param_1 + 0x5b) = 0;
        uVar4 = piVar5[1];
        if ((int)param_4 < (int)uVar4) {
          iVar3 = uVar4 - piVar5[param_2 * 2 + 1];
          if (iVar3 < (int)param_1[5]) {
            *local_8 = (int)((*piVar5 - piVar5[param_2 * 2]) * (param_4 - piVar5[param_2 * 2 + 1]))
                       / iVar3 + piVar5[param_2 * 2];
            local_8 = local_8 + 1;
            piVar5 = piVar5 + param_2 * -2;
            param_4 = param_4 + param_1[1];
          }
          else {
            (*param_3)();
            piVar5 = piVar5 + param_2 * 2;
          }
        }
        else {
          if (uVar4 == param_4) {
            *(undefined1 *)((int)param_1 + 0x5b) = 1;
            *local_8 = *piVar5;
            local_8 = local_8 + 1;
            param_4 = param_4 + param_1[1];
          }
          piVar5 = piVar5 + param_2 * -2;
        }
      } while (piVar1 <= piVar5);
    }
  }
  param_1[0xe] = param_1[0xe] + param_2 * -8;
  param_1[0xb] = local_8;
  return param_2 * 8 & 0xffffff00;
}

