
void __thiscall SWING_AllocAndStamp(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)CDataAllocator_Alloc(0,s___AUSWING___0086c5d8,0xfffffffe);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = puVar1 + 2;
      iVar4 = 0x80;
      do {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[0x182] = 0;
    }
    *param_1 = (int)puVar1;
    CEffect_StoreTriple1b8(Chunks_42545724_And_54545724_OrReleaseNode,param_1,1);
  }
  else {
    puVar1[1] = 0;
    *puVar1 = 0;
  }
  *(undefined4 *)(*param_1 + 0x608) = *param_2;
  *(undefined4 *)(*param_1 + 0x60c) = param_3;
  uVar2 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(*param_1 + 0x610) = uVar2;
  *(undefined4 *)(*param_1 + 0x614) = *(undefined4 *)(*param_1 + 0x610);
  return;
}

