
void __thiscall MsgBuffer_AppendBytesUntilNul(uint *param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (*param_1 < param_1[3] + param_3) {
    MsgBuffer_SetCapacity(param_1[3] + param_3);
  }
  if (param_3 != 0) {
    while( true ) {
      cVar1 = *param_2;
      *(char *)(param_1[4] + param_1[3]) = cVar1;
      uVar3 = param_1[3];
      param_3 = param_3 - 1;
      param_2 = param_2 + 1;
      param_1[3] = uVar3 + 1;
      if ((param_4 != 0) && (cVar1 == '\0')) break;
      if (param_3 == 0) {
        return;
      }
    }
    puVar4 = (undefined4 *)(param_1[4] + uVar3 + 1);
    for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    param_1[3] = param_1[3] + param_3;
  }
  return;
}

