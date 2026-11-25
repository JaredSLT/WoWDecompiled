
undefined8 __fastcall switchD_007f56d7::switchdataD_007f5a14(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  int in_EAX;
  uint *puVar2;
  int iVar3;
  char cVar4;
  int *unaff_EBX;
  int unaff_EDI;
  undefined2 in_ES;
  undefined4 uStack_10;
  uint *puVar5;
  
  *param_1 = *param_1 + (char)in_EAX;
  cVar4 = (char)param_1 + *param_1;
  puVar5 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),cVar4);
  iVar3 = *unaff_EBX;
  *puVar5 = *puVar5 | (uint)puVar5;
  *puVar5 = *puVar5 | (uint)puVar5;
  puVar2 = (uint *)(CONCAT31((int3)((uint)(in_EAX + iVar3) >> 8),(char)(in_EAX + iVar3) + '\t') +
                   0x3090909);
  uStack_10 = CONCAT22(uStack_10._2_2_,in_ES);
  *puVar2 = *puVar2 | (uint)puVar5;
  out(param_2,puVar2);
  *(byte *)(unaff_EDI + 0x7f) = ~*(byte *)(unaff_EDI + 0x7f);
  cRam97007f58 = cRam97007f58 + cVar4;
  cRam00000057 = cRam00000057 + (char)puVar2;
  iVar3 = CONCAT31((int3)((uint)puVar2 >> 8),(char)puVar2 + DAT_05050505);
  pcVar1 = (char *)(iVar3 + -0x45a6e499);
  *pcVar1 = *pcVar1 + (char)((uint)(iVar3 + 0xd589c11) >> 8);
  return CONCAT44(unaff_EDI,uStack_10);
}

