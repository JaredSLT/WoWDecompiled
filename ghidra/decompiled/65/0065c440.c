
void __fastcall RGN_RemoveInvertedSpans(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_c;
  int local_8;
  
  uVar4 = param_1[1];
  local_c = 0;
  if (uVar4 != 0) {
    local_8 = 0;
    do {
      uVar1 = param_1[2];
      puVar6 = (undefined4 *)(local_8 + uVar1);
      if (((float)puVar6[2] <= *(float *)(local_8 + uVar1)) ||
         ((float)puVar6[3] <= (float)puVar6[1])) {
        puVar5 = (undefined4 *)(uVar4 * 0x1c + -0x1c + uVar1);
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        uVar1 = uVar4 - 1;
        if ((param_1[1] < uVar1) && (*param_1 < uVar1)) {
          uVar3 = param_1[3];
          if (uVar3 == 0) {
            if (uVar1 < 9) {
              uVar3 = uVar1;
              for (uVar4 = uVar4 - 2 & uVar1; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
                uVar3 = uVar4;
              }
              if (uVar3 == 0) {
                uVar3 = 1;
              }
            }
            else {
              param_1[3] = 9;
              uVar3 = 9;
            }
          }
          uVar4 = uVar1;
          if (uVar1 % uVar3 != 0) {
            uVar4 = (uVar3 - uVar1 % uVar3) + uVar1;
          }
          RGN_ResizeSourceArray(uVar4);
        }
        param_1[1] = uVar1;
      }
      else {
        local_c = local_c + 1;
        local_8 = local_8 + 0x1c;
      }
      uVar4 = param_1[1];
    } while (local_c < uVar4);
  }
  return;
}

