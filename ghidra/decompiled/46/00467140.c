
void ObjectMgr_SkipMovementBlock(void)

{
  undefined1 local_8 [4];
  
  CDataStore_ReadSpan(local_8,8);
  ObjectMgr_SkipLivingMove();
  return;
}

