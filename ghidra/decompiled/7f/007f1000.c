
void XmlUtf8Convert_Copy(undefined4 param_1,undefined4 *param_2,undefined1 *param_3,undefined4 *param_4,
                 int param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = (undefined1 *)*param_2;
  puVar3 = (undefined1 *)*param_4;
  if (param_5 - (int)puVar3 < (int)param_3 - (int)puVar2) {
    for (param_3 = puVar2 + (param_5 - (int)puVar3);
        (puVar2 < param_3 && ((param_3[-1] & 0xc0) == 0x80)); param_3 = param_3 + -1) {
    }
  }
  if (puVar2 != param_3) {
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (puVar2 != param_3);
    *param_2 = puVar2;
    *param_4 = puVar3;
    return;
  }
  *param_2 = puVar2;
  *param_4 = puVar3;
  return;
}

