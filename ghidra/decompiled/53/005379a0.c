
/* re-world.md: named as code in this sentence */

void __thiscall NetClient_SendBufIfState6(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x70) == 6) {
    iVar2 = *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0x14);
    if (iVar2 != 0) {
      WowConnection_SendHeaderCipher(param_2,0);
      DAT_00c0d45c = DAT_00c0d45c + iVar2;
      *(int *)(param_1 + 0x1ab4) = *(int *)(param_1 + 0x1ab4) + iVar2;
      if (*(char *)(*(int *)(param_1 + 0x1a58) + 0x120) == '\0') {
        uVar1 = NetClient_ReturnField48();
        iVar2 = *(int *)(param_1 + 0x1a58);
        *(undefined4 *)(iVar2 + 0x128) = uVar1;
        *(undefined1 *)(iVar2 + 0x127) = 0x28;
        iVar2 = *(int *)(param_1 + 0x1a58);
        *(undefined1 *)(iVar2 + 0x123) = 4;
        *(undefined1 *)(iVar2 + 0x126) = 2;
        CritSec_StoreByte120ClearFlags(1);
      }
    }
  }
  return;
}

