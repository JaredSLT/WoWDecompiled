
void Collide_RecordAndNotifyCe66e8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Collide_RecordIfEnabled(param_1,0);
  if (iVar1 != 0) {
    if (((*(uint *)(iVar1 + 0x10) & 0x1000) != 0) && (DAT_00ce66e8 == 0)) {
      DAT_00ce66e8 = 1;
      DAT_00ce269c = 0;
    }
    if (DAT_00cde5b0 != (code *)0x0) {
      (*DAT_00cde5b0)(DAT_00ce269c == 0);
    }
  }
  return;
}

