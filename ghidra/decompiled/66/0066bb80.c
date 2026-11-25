
void __fastcall CrashReport_WriteRepeatedChar(code *param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 local_5c [10];
  undefined1 auStack_34 [40];
  code *local_c;
  undefined4 local_8;
  
  uVar3 = -(uint)(param_4 != 0) & 0x26;
  uVar4 = uVar3 + 0x28;
  puVar5 = local_5c;
  local_c = param_1;
  local_8 = param_2;
  for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar5 = CONCAT22(CONCAT11(param_3,param_3),CONCAT11(param_3,param_3));
    puVar5 = puVar5 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar1 = local_8, uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar5 = param_3;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  auStack_34[uVar3] = 0;
  (*local_c)(uVar1,&DAT_0082e280,local_5c);
  return;
}

