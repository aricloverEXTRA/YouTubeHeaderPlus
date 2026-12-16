// Legacy protobuf runtime (YouTube <= 20.24.4) exposes GPBUnknownFieldSet as
// a real class. This must stay an @interface, not a typedef alias of
// GPBUnknownFields (see GPBMessage.h).
#import "GPBUnknownField.h"

@interface GPBUnknownFieldSet : NSObject <NSCopying>
- (GPBUnknownField *)getField:(int32_t)number;
- (NSArray<GPBUnknownField *> *)sortedFields;
- (void)mergeFromData:(NSData *)data;
@end
