
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall in_CONCAT22_CONCAT11_in_in_out_in_out_out(undefined4 param_1,undefined2 param_2)

{
  undefined1 in_AL;
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  char cVar4;
  char cVar6;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  int iVar5;
  
  *unaff_EDI = in_AL;
  in(param_2);
  cVar4 = (char)param_1;
  cVar6 = (char)((uint)param_1 >> 8) + cVar4;
  iVar5 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar6,cVar4));
  in(param_2);
  pcVar3 = (char *)((int)&ExceptionList + iVar5);
  *pcVar3 = *pcVar3 + cVar4;
  uVar1 = in(param_2);
  pcVar3 = (char *)(unaff_EBP * 8 + -0x12d10f9c);
  *pcVar3 = *pcVar3 + cVar6;
  pcVar3 = (char *)(iVar5 + -0x201013);
  *pcVar3 = *pcVar3 + (char)((ushort)param_2 >> 8);
  *(char *)(unaff_EBP + -0x7c1fab13) = *(char *)(unaff_EBP + -0x7c1fab13) + (char)unaff_EBX;
  out(param_2,(char)uVar1);
  cVar4 = (char)((uint)unaff_EBX >> 8);
  unaff_EDI[-0x171fab12] = unaff_EDI[-0x171fab12] + cVar4;
  puVar2 = (uint *)in(param_2);
  *(char *)((int)&ExceptionList + unaff_EBX) =
       *(char *)((int)&ExceptionList + unaff_EBX) + (char)param_2;
  out(param_2,(char)puVar2);
  *(char *)(puVar2 + -0x80400) = (char)puVar2[-0x80400] + cVar4;
  out(param_2,(char)puVar2);
  *(char *)(unaff_ESI + -0x201012) = *(char *)(unaff_ESI + -0x201012) + (char)unaff_EBX;
  pcVar3 = (char *)((uint)puVar2 | *puVar2);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  _DAT_00c53eec = DAT_0080e62c;
  return;
}

