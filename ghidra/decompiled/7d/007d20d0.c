
int __fastcall T1_FaceInit_psaux(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  undefined4 *puVar7;
  int *local_8;
  
  local_8 = (int *)param_2[0x77];
  *param_2 = 1;
  if (local_8 == (int *)0x0) {
    local_8 = (int *)sfnt_ReturnModuleSlot14();
    param_2[0x77] = local_8;
  }
  if (param_2[0x78] == 0) {
    uVar3 = sfnt_ReturnModuleSlot14();
    param_2[0x78] = uVar3;
  }
  iVar4 = T1_OpenFace_notdef();
  if ((iVar4 == 0) && (-1 < param_3)) {
    if (param_3 != 0) {
      return 6;
    }
    param_2[4] = param_2[0x66];
    param_2[9] = 1;
    param_2[1] = 0;
    param_2[2] = 0x211;
    if (*(char *)(param_2 + 0x27) != '\0') {
      param_2[2] = 0x215;
    }
    if (param_2[0x84] != 0) {
      param_2[2] = param_2[2] | 0x100;
    }
    pcVar1 = (char *)param_2[0x24];
    param_2[5] = pcVar1;
    if (pcVar1 == (char *)0x0) {
      if (param_2[0x59] != 0) {
        param_2[5] = param_2[0x59];
        param_2[6] = s_Regular_0087db30;
      }
    }
    else {
      cVar6 = *pcVar1;
      pcVar2 = (char *)param_2[0x23];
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
    param_2[0xd] = param_2[0x71];
    param_2[0xe] = param_2[0x72];
    param_2[0xf] = param_2[0x73];
    param_2[0x10] = param_2[0x74];
    *(short *)(param_2 + 0x12) = *(short *)(param_2 + 0x72);
    *(short *)((int)param_2 + 0x46) = *(short *)(param_2 + 0x74);
    iVar4 = ((int)*(short *)(param_2 + 0x72) + (int)*(short *)(param_2 + 0x74)) * 0xc;
    *(short *)((int)param_2 + 0x4a) =
         ((short)(iVar4 / 10) + (short)(iVar4 >> 0x1f)) -
         (short)((longlong)iVar4 * 0x66666667 >> 0x3f);
    *(undefined2 *)(param_2 + 0x13) = *(undefined2 *)(param_2 + 0x73);
    param_2[7] = 0;
    param_2[8] = 0;
    *(undefined2 *)(param_2 + 0x11) = 1000;
    iVar4 = FT_CallBuilderCThenCopySix();
    if (iVar4 == 0) {
      *(undefined2 *)(param_2 + 0x13) = 0;
    }
    *(undefined2 *)((int)param_2 + 0x4e) = *(undefined2 *)((int)param_2 + 0x4a);
    *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)((int)param_2 + 0x9e);
    *(undefined2 *)((int)param_2 + 0x52) = *(undefined2 *)(param_2 + 0x28);
    *(undefined2 *)param_2[0x20] = 0;
    *(undefined2 *)(param_2[0x20] + 2) = 0;
    puVar7 = param_2 + 0x7a;
    if (((local_8 != (int *)0x0) && (*local_8 != 0)) &&
       (iVar4 = (*(code *)local_8[1])(param_2[0x67],param_2 + 0x82), iVar4 == 0)) {
      param_2[0x17] = puVar7;
      *puVar7 = param_2;
      param_2[0x7b] = 0x756e6963;
      *(undefined2 *)(param_2 + 0x7c) = 3;
      *(undefined2 *)((int)param_2 + 0x1f2) = 1;
      puVar7 = param_2 + 0x7d;
    }
    iVar4 = 0;
    *puVar7 = param_2;
    *(undefined2 *)(puVar7 + 2) = 7;
    if (param_2[0x5a] == 2) {
      puVar7[1] = 0x41444f42;
      *(undefined2 *)((int)puVar7 + 10) = 0;
    }
    else if (param_2[0x5a] == 3) {
      puVar7[1] = 0x41444245;
      *(undefined2 *)((int)puVar7 + 10) = 1;
    }
    else {
      puVar7[1] = 0x41444243;
      *(undefined2 *)((int)puVar7 + 10) = 2;
    }
    param_2[0x80] = param_2 + 0x7a;
    param_2[0x81] = param_2 + 0x7d;
    param_2[10] = param_2 + 0x80;
    param_2[9] = ((int)puVar7 + (-0x1e8 - (int)param_2)) / 0xc + 1;
  }
  return iVar4;
}

