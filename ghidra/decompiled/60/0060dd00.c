
void __thiscall Movement_InputStartTurn(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x228);
  if ((((-1 < iVar1) && (iVar1 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) &&
     ((*(uint *)(iVar1 + 0x1c) & 0x4000) != 0)) {
    cVar2 = Unit_IsLocalPlayerNotStateC();
    if (cVar2 != '\0') {
      SendU32_Opcode013b();
    }
  }
  Unit_C_EndLocalAndReleaseLoot(1,0);
  Movement_QueueStartTurn(param_2,param_3);
  return;
}

