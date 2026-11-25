
int __fastcall CID_FaceInit_psaux(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  
  *param_2 = 1;
  if (param_2[0x21] == 0) {
    uVar3 = sfnt_ReturnModuleSlot14();
    param_2[0x21] = uVar3;
  }
  if (param_2[0x22] == 0) {
    uVar3 = sfnt_ReturnModuleSlot14();
    param_2[0x22] = uVar3;
  }
  iVar4 = FT_Stream_Seek();
  if (((iVar4 == 0) && (iVar4 = CID_InitHeaderDict_Store134(), iVar4 == 0)) && (-1 < param_3)) {
    if (param_3 != 0) {
      return 6;
    }
    param_2[4] = param_2[0x4a];
    param_2[9] = 0;
    param_2[1] = 0;
    param_2[2] = 0x11;
    if (*(char *)(param_2 + 0x2f) != '\0') {
      param_2[2] = 0x15;
    }
    pcVar1 = (char *)param_2[0x2c];
    param_2[5] = pcVar1;
    if (pcVar1 == (char *)0x0) {
      if (param_2[0x23] != 0) {
        param_2[5] = param_2[0x23];
        param_2[6] = s_Regular_0087db30;
      }
    }
    else {
      cVar6 = *pcVar1;
      pcVar2 = (char *)param_2[0x2b];
      pcVar5 = pcVar2;
      if (cVar6 != '\0') {
        do {
          if (*pcVar5 != cVar6) break;
          cVar6 = pcVar5[(int)(pcVar1 + (1 - (int)pcVar2))];
          pcVar5 = pcVar5 + 1;
        } while (cVar6 != '\0');
      }
      if (*pcVar5 == ' ') {
        param_2[6] = pcVar5 + 1;
      }
      else {
        param_2[6] = s_Regular_0087db30;
      }
    }
    param_2[0xd] = param_2[0x31];
    param_2[0xe] = param_2[0x32];
    param_2[0xf] = param_2[0x33];
    param_2[0x10] = param_2[0x34];
    *(short *)(param_2 + 0x12) = *(short *)(param_2 + 0x32);
    *(short *)((int)param_2 + 0x46) = *(short *)(param_2 + 0x34);
    iVar7 = ((int)*(short *)(param_2 + 0x32) + (int)*(short *)(param_2 + 0x34)) * 0xc;
    *(short *)((int)param_2 + 0x4a) =
         ((short)(iVar7 / 10) + (short)(iVar7 >> 0x1f)) -
         (short)((longlong)iVar7 * 0x66666667 >> 0x3f);
    *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)((int)param_2 + 0xbe);
    param_2[7] = 0;
    param_2[8] = 0;
    *(undefined2 *)(param_2 + 0x11) = 1000;
    *(undefined2 *)((int)param_2 + 0x52) = *(undefined2 *)(param_2 + 0x30);
    *(undefined2 *)param_2[0x20] = 0;
    *(undefined2 *)(param_2[0x20] + 2) = 0;
  }
  return iVar4;
}

