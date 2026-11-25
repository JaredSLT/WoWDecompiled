
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall StoreSum_DAT_0080802c_PlusSelf_Into_DAT_00bde028_OutPort4f(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar4;
  int in_EAX;
  int iVar3;
  char unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  cVar4 = (char)((uint)in_EAX >> 8);
  *(char *)(in_EAX + -0x20) = *(char *)(in_EAX + -0x20) + cVar4;
  *(char *)(unaff_ESI + -0x20) = *(char *)(unaff_ESI + -0x20) + unaff_BH;
  cVar2 = (char)in_EAX;
  *(char *)(param_2 + -0x20) = *(char *)(param_2 + -0x20) + cVar2;
  *(char *)(param_2 + -0x20) = *(char *)(param_2 + -0x20) + cVar2;
  *(char *)(unaff_EBP + -0x19) = *(char *)(unaff_EBP + -0x19) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EDI + -0x1f) = *(char *)(unaff_EDI + -0x1f) + unaff_BH;
  pcVar1 = (char *)(in_EAX + 0x4f + unaff_EBP * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBP + -0x44ffb019) = *(char *)(unaff_EBP + -0x44ffb019) + unaff_BL;
  out(0x4f,in_EAX);
  out(0x4f,in_EAX);
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),cVar2 + cVar4);
  out(0x4f,iVar3);
  out(0x4f,iVar3);
  *(char *)(iVar3 + -0x6f6f6f70) = *(char *)(iVar3 + -0x6f6f6f70) + (char)param_2 + cVar2;
  _DAT_00bde028 = _DAT_0080802c + _DAT_0080802c;
  return;
}

