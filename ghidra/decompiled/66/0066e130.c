
bool __thiscall
Sbox258_CopyBoundedThenVtbl8(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 local_108 [260];
  
  if (*(uint *)(param_1 + 0x110) < param_5) {
    return false;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x114);
  for (uVar2 = param_5 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = param_5 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  Sbox258_CopyThenXorSpan(param_1 + 0xc,local_108);
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))
                    (*(undefined4 *)(param_1 + 0x114),param_3,param_4,param_5);
  return cVar1 != '\0';
}

