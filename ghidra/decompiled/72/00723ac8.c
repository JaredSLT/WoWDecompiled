
undefined4 __fastcall
switchD_00723a7b::switchdataD_00723ac8
          (uint param_1,char *param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  char *in_EAX;
  undefined3 uVar5;
  int iVar4;
  char *pcVar3;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar2 = (char)in_EAX + *in_EAX;
  pcVar3 = (char *)CONCAT31(uVar5,cVar2);
  *pcVar3 = *pcVar3 + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  piVar1 = (int *)(CONCAT31(uVar5,cVar2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 +
                                  *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 +
                                  *param_2 + *param_2 + *param_2) + -0x6f6f6f70);
  *piVar1 = (int)(param_2 + *piVar1);
  for (; (param_3 != (undefined4 *)0x0 && (param_1 <= (uint)param_3[1]));
      param_3 = (undefined4 *)*param_3) {
    iVar4 = Pcre_AcceptBytecodeMask(param_4);
    if (iVar4 == 0) {
      return 0;
    }
  }
  return 1;
}

