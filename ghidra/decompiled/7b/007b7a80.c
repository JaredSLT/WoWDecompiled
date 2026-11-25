
void __fastcall PackFourTruncatedBytes_At300(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  uVar1 = TheTruncateItCalls();
  uVar2 = TheTruncateItCalls();
  uVar3 = TheTruncateItCalls();
  uVar4 = TheTruncateItCalls();
  *(uint *)(param_1 + 300) = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar2),uVar3),uVar4);
  return;
}

