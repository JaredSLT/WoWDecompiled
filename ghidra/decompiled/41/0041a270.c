
int __thiscall SStrList_SumLenAboveMin(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  iVar3 = 0;
  if ((((uint)puVar2 & 1) != 0) || (puVar2 == (undefined4 *)0x0)) {
    puVar2 = (undefined4 *)0x0;
  }
  for (; (((uint)puVar2 & 1) == 0 && (puVar2 != (undefined4 *)0x0));
      puVar2 = *(undefined4 **)((int)puVar2 + *(int *)(param_1 + 4) + 4)) {
    if (param_2 <= (int)puVar2[1]) {
      iVar1 = SStr_Len(*puVar2);
      iVar3 = iVar3 + iVar1;
    }
  }
  return iVar3;
}

