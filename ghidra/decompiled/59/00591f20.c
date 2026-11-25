
void __fastcall CGxDevice_CreateStreamBufs(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0;
  uVar1 = CGxDevice_GetStreamPool(0);
  uVar1 = CGxDevice_CreateBuf(uVar1,uVar2,uVar3,uVar4);
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x26cc) = uVar1;
  uVar1 = CGxDevice_GetStreamPool(1);
  uVar1 = CGxDevice_CreateBuf(uVar1,uVar2,uVar3,uVar4);
  *(undefined4 *)(param_1 + 0x26d0) = uVar1;
  return;
}

