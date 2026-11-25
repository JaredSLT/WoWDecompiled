
void ObjectMgr_RegisterUpdateOpcodes(void)

{
  HandlerRegistration(0xa9,SMSG_UPDATE_OBJECT,0);
  HandlerRegistration(0x1f6,SMSG_COMPRESSED_UPDATE_OBJECT,0);
  HandlerRegistration(0xaa,SMSG_DESTROY_OBJECT,0);
  return;
}

