#import <Foundation/Foundation.h>

@interface GPBExtensionDescriptor : NSObject
@property (nonatomic, copy, readonly) NSString *singletonName;
- (Class)msgClass;
@end
