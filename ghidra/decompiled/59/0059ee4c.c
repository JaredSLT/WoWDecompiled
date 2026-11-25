
void switchD_0059ee02::switchdataD_0059ee4c
               (int *param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  char cVar1;
  char *in_EAX;
  uint uVar2;
  int unaff_ESI;
  
  cVar1 = (char)in_EAX;
  *(char *)(unaff_ESI + -0x12) = *(char *)(unaff_ESI + -0x12) + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *param_1 = (int)(in_EAX + *param_1);
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  uVar2 = param_4[2];
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(*param_4 + uVar2 + 4)) {
    if ((*(int *)(uVar2 + 0x50) != 0) || (param_5 != 0)) {
      if (*(int *)(param_3 + 0x24) == 0) {
        GfxVp_UploadLocalParamsIfMode2(uVar2);
      }
      else if (*(int *)(param_3 + 0x24) == 1) {
        CGxDeviceOpenGl_UploadShaderConsts(uVar2);
      }
      *(undefined4 *)(uVar2 + 0x50) = 0;
    }
  }
  return;
}

