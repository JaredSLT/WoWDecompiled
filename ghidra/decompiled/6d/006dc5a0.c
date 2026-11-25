
/* WARNING: Removing unreachable block (ram,0x006dc6e4) */
/* WARNING: Removing unreachable block (ram,0x006dc6fc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffd4 : 0x006dc706 */
/* WARNING: Removing unreachable block (ram,0x006dc719) */
/* WARNING: Removing unreachable block (ram,0x006dc730) */
/* WARNING: Removing unreachable block (ram,0x006dc737) */
/* WARNING: Removing unreachable block (ram,0x006dc785) */
/* WARNING: Removing unreachable block (ram,0x006dc757) */
/* WARNING: Removing unreachable block (ram,0x006dc76e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __fastcall ReturnOneOnlyIfStartInsideAabb(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float local_44 [6];
  float local_2c [3];
  float *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_44[3] = *param_3 - *param_2;
  local_20 = param_1 + 3;
  iVar1 = (int)(param_1 + 3) - (int)param_1;
  local_44[4] = param_3[1] - param_2[1];
  local_14 = (int)param_3 - (int)param_1;
  local_18 = (int)local_44 - (int)param_1;
  local_8 = (int)param_2 - (int)param_1;
  iVar2 = (int)local_44 + (0xc - (int)param_1);
  local_1c = (int)local_2c - (int)param_1;
  local_44[5] = param_3[2] - param_2[2];
  local_10 = 1;
  local_2c[0] = -1.0;
  local_2c[1] = -1.0;
  local_2c[2] = -1.0;
  local_c = 0;
  do {
    if (*param_1 <= *(float *)(local_8 + (int)param_1)) {
      if (*(float *)(iVar1 + (int)param_1) < *(float *)(local_8 + (int)param_1)) {
        if (*(float *)(iVar1 + (int)param_1) < *(float *)(local_14 + (int)param_1)) {
          return 0;
        }
        *(undefined4 *)(local_18 + (int)param_1) = *(undefined4 *)(iVar1 + (int)param_1);
        local_10 = 0;
        if (*(int *)(iVar2 + (int)param_1) == 0) goto LAB_006dc6b1;
        *(float *)(local_1c + (int)param_1) =
             (*(float *)(iVar1 + (int)param_1) - *(float *)(local_8 + (int)param_1)) /
             *(float *)(iVar2 + (int)param_1);
      }
    }
    else {
      if (*(float *)(local_14 + (int)param_1) < *param_1) {
        return 0;
      }
      *(float *)(local_18 + (int)param_1) = *param_1;
      local_10 = 0;
      if (*(int *)(iVar2 + (int)param_1) == 0) {
LAB_006dc6b1:
        local_10 = 0;
      }
      else {
        *(float *)(local_1c + (int)param_1) =
             (*param_1 - *(float *)(local_8 + (int)param_1)) / *(float *)(iVar2 + (int)param_1);
      }
    }
    local_c = local_c + 1;
    param_1 = param_1 + 1;
    if (2 < local_c) {
      if (local_10 == 0) {
        return 0;
      }
      return 1;
    }
  } while( true );
}

