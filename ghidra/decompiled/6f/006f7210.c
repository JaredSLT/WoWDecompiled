
int __fastcall lgc_sweeplist(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = (undefined4 *)*param_2;
  while (puVar1 != (undefined4 *)0x0) {
    if (param_3 < (int)(uint)*(byte *)((int)puVar1 + 5)) {
      *(byte *)((int)puVar1 + 5) = *(byte *)((int)puVar1 + 5) & 0xfe;
      param_2 = puVar1;
    }
    else {
      iVar2 = iVar2 + 1;
      *param_2 = *puVar1;
      lgc_freeobj();
    }
    puVar1 = (undefined4 *)*param_2;
  }
  return iVar2;
}

