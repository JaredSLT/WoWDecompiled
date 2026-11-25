
void __fastcall FSOUND_ListenerPos_WriteIfFiniteChanged(undefined4 param_1,float *param_2)

{
  float *pfVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 local_10;
  int local_8;
  
  local_10 = (double)*param_2;
  iVar4 = FrameScript_IsNanDouble(local_10);
  if (iVar4 == 0) {
    local_10 = (double)param_2[1];
    iVar4 = FrameScript_IsNanDouble(local_10);
    if (iVar4 == 0) {
      local_10 = (double)param_2[2];
      iVar4 = FrameScript_IsNanDouble(local_10);
      if (iVar4 == 0) {
        cVar2 = UnpackHighIndexAndLow16((int)&local_10 + 4);
        if (cVar2 != '\0') {
          iVar4 = (local_8 * 300 + local_10._4_4_) * 0xc;
          pfVar1 = (float *)(&DAT_00b06dd8 + iVar4);
          if (((*pfVar1 != *param_2) || (*(float *)(&DAT_00b06ddc + iVar4) != param_2[1])) ||
             (*(float *)(&DAT_00b06de0 + iVar4) != param_2[2])) {
            local_10._4_4_ = local_8 * 0xe10 + local_10._4_4_;
            *(undefined1 *)((int)&DAT_00b079d8 + local_10._4_4_) = 1;
            if (((*pfVar1 == *param_2) && (*(float *)(&DAT_00b06ddc + iVar4) == param_2[1])) &&
               (*(float *)(&DAT_00b06de0 + iVar4) == param_2[2])) {
              uVar3 = 0;
            }
            else {
              uVar3 = 1;
            }
            (&DAT_00b07ad8)[local_10._4_4_] = uVar3;
            *pfVar1 = *param_2;
            *(float *)(&DAT_00b06ddc + iVar4) = param_2[1];
            *(float *)(&DAT_00b06de0 + iVar4) = param_2[2];
          }
        }
      }
    }
  }
  return;
}

