
void __fastcall GxMesh_DrawIndexedCountShift1(int param_1)

{
  if ((*(int *)(param_1 + 0xcc) != 0) && (DAT_00c96304 != '\0')) {
    CGxDevice_VtableB0_DefaultWH_SetByte1c(*(int *)(param_1 + 300) << 1,0);
    return;
  }
  CGxDevice_VtableB0_DefaultWH_SetByte1c(*(int *)(param_1 + 0x128) << 1,0);
  return;
}

