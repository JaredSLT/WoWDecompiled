
int __fastcall ReturnArg2Field1_IfCode0b(int *param_1,int *param_2)

{
  int iVar1;
  undefined8 *in_EAX;
  int *unaff_ESI;
  undefined8 uVar2;
  float10 in_ST0;
  undefined8 in_MM1;
  
  *unaff_ESI = (int)in_ST0;
  uVar2 = pshufw(in_MM1,*in_EAX,0x32);
  uVar2 = pshufw(uVar2,*in_EAX,100);
  uVar2 = pshufw(uVar2,*in_EAX,0x84);
  pshufw(uVar2,*in_EAX,0);
  *param_1 = *param_1 + (int)in_EAX;
  luaK_DischargeTag_CodeOrSetcall();
  if (*param_2 == 0xb) {
    iVar1 = param_2[1];
    if (param_2[3] == param_2[4]) {
      return iVar1;
    }
    if (param_1[0xd] <= iVar1) {
      luaK_exp2reg(iVar1);
      return param_2[1];
    }
  }
  luaK_exp2nextreg();
  return param_2[1];
}

