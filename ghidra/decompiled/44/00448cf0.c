
int CountNodesOnList90581c(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  if (((DAT_0090581c & 1) != 0) || (uVar2 = DAT_0090581c, DAT_0090581c == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(DAT_00905814 + 4 + uVar2)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

