
void __fastcall CSimpleEditBox_CopySelectionToClipboard(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x35c);
  iVar2 = *(int *)(param_1 + 0x360);
  if (iVar1 != iVar2) {
    if ((*(byte *)(param_1 + 0x318) & 8) != 0) {
      CGxDevice_SetClipboardAcpText();
      return;
    }
    Crt_chkstk_Probe();
    CGxFont_FilterPipeCodesToDest(0x500,&stack0xffffffe8,(iVar2 - iVar1) + 1);
    CGxDevice_SetClipboardAcpText();
  }
  return;
}

