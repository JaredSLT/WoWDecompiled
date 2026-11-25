
void __fastcall TheTruncateItCalls_PackBeU32(uint *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  
  uVar1 = TheTruncateItCalls();
  uVar2 = TheTruncateItCalls();
  uVar4 = TheTruncateItCalls();
  bVar3 = TheTruncateItCalls();
  *param_1 = ((uint)CONCAT11(uVar1,uVar2) << 8 | uVar4 & 0xff) << 8 | (uint)bVar3;
  return;
}

