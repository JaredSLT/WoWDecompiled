
void Sound_ApplyCallbackPosToFSOUND3D(void)

{
  char cVar1;
  uint uVar2;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  if (DAT_00cf55fc != (code *)0x0) {
    if (((DAT_00cf5534 & 1) != 0) || (uVar2 = DAT_00cf5534, DAT_00cf5534 == 0)) {
      uVar2 = 0;
    }
    for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(DAT_00cf552c + 4 + uVar2)) {
      if (*(int *)(uVar2 + 0x30) != -1) {
        local_10 = 0;
        local_c = 0.0;
        local_8 = 0;
        cVar1 = (*DAT_00cf55fc)(*(undefined4 *)(uVar2 + 0x68),*(undefined4 *)(uVar2 + 0x6c));
        if (cVar1 != '\0') {
          local_1c = -local_c;
          *(undefined4 *)(uVar2 + 0x50) = local_10;
          *(float *)(uVar2 + 0x54) = local_c;
          *(undefined4 *)(uVar2 + 0x58) = local_8;
          local_18 = local_8;
          local_14 = local_10;
          _FSOUND_3D_SetAttributes_12(*(undefined4 *)(uVar2 + 0x30),&local_1c,0);
        }
      }
    }
  }
  return;
}

