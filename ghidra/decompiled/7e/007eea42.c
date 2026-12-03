
void __fastcall CONCAT31_CONCAT31(char *param_1)

{
  int iVar1;
  int in_EAX;
  uint *puVar2;
  uint *puVar3;
  int *unaff_EBX;
  
  puVar3 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + *param_1);
  iVar1 = *unaff_EBX;
  *puVar3 = *puVar3 | (uint)puVar3;
  *puVar3 = *puVar3 | (uint)puVar3;
  puVar2 = (uint *)(CONCAT31((int3)((uint)(in_EAX + iVar1) >> 8),(char)(in_EAX + iVar1) + '\t') +
                   0x3090909);
  *puVar2 = *puVar2 | (uint)puVar3;
  return;
}

